public static void user_frame(String UID) {

       //Creating Frame for Student
       JFrame studentFrame = new JFrame("Student Functions");

       //Creating button
       JButton view_books_btn = new JButton("View Books");

       //Setting Background Colour of the button.
       view_books_btn.setBackground(new Color(51, 35, 85));

       //Setting Foreground Colour of the button.
       view_books_btn.setForeground(Color.white);

       view_books_btn.addActionListener(new ActionListener() {
           @Override
           public void actionPerformed(ActionEvent e) {

               //Creating Frame.
               JFrame viewBooksUserFrame = new JFrame("Books Available");

               //Connection to database.
               Connection connection = connect();

               //Query for retrieving data from database.
               String sql = "select * from books";
               try {
                   //Creating Statement.
                   Statement stmt = connection.createStatement();

                   //Executing query.
                   ResultSet rs = stmt.executeQuery(sql);

                   //Creating Table for data will be in table format.
                   JTable book_list = new JTable();
                   String[] bookColumnNames = {"Book ID", "Book ISBN", "Book Name", "Book Publisher", "Book Edition", "Book Genre", "Book price", "Book Pages"};

                   //Creating a model for the table.
                   DefaultTableModel bookModel = new DefaultTableModel();

                   //Setting up the column names of the model.
                   bookModel.setColumnIdentifiers(bookColumnNames);

                   //Adding model to the table component.
                   book_list.setModel(bookModel);

                   //Setting background colour of the table.
                   book_list.setBackground(new Color(51, 35, 85));

                   //Setting the foreground colour of the table.
                   book_list.setForeground(Color.white);

                   //Setting up the table auto-resizable.
                   book_list.setAutoResizeMode(JTable.AUTO_RESIZE_ALL_COLUMNS);
                   book_list.setFillsViewportHeight(true);
                   book_list.setFocusable(false);

                   //Creating scrollbars for table.
                   JScrollPane scrollBook = new JScrollPane(book_list);
                   scrollBook.setHorizontalScrollBarPolicy(JScrollPane.HORIZONTAL_SCROLLBAR_AS_NEEDED);
                   scrollBook.setVerticalScrollBarPolicy(JScrollPane.VERTICAL_SCROLLBAR_AS_NEEDED);

                   while (rs.next()) {
                       //Fetching the data from mysql database
                       int book_id = rs.getInt(1);
                       String book_isbn = rs.getString(2);
                       String book_name = rs.getString(3);
                       String book_publisher = rs.getString(4);
                       String book_edition = rs.getString(5);
                       String book_genre = rs.getString(6);
                       int book_price = rs.getInt(7);
                       int book_pages = rs.getInt(8);
                       //Adding fetched data in model
                       bookModel.addRow(new Object[]{book_id, book_isbn, book_name, book_publisher, book_edition, book_genre, book_price, book_pages});
                   }

                   //Adding scrollbars in the frame.
                   viewBooksUserFrame.add(scrollBook);

                   //Setting up the size of the frame. (width,height)
                   viewBooksUserFrame.setSize(800, 400);

                   //Setting up frame visible for the user.
                   viewBooksUserFrame.setVisible(true);

               } catch (Exception e1) {
                   //Creating Dialog box to show any error if occured!
                   JOptionPane.showMessageDialog(null, e1);
               }
           }
       }
       );

       //Creating Button.
       JButton view_user_issued_books_btn = new JButton("Issued Books");

       //Setting Background color of the button.
       view_user_issued_books_btn.setBackground(new Color(51, 35, 85));

       //Setting Foreground color of the button.
       view_user_issued_books_btn.setForeground(Color.white);

       //Performing action on the button.
       view_user_issued_books_btn.addActionListener(new ActionListener() {
           @Override
           public void actionPerformed(ActionEvent e) {

               //Creating frame
               JFrame viewUserIssuedBooksFrame = new JFrame("My Issued Books");

               //Storing userid
               int userid = Integer.parseInt(UID);

               //Connection to database
               Connection connection = connect();

               //Database Query
               String sql = "select issued_books.iid as iid, issued_books.bid as bid, issued_books.uid as uid,"
                       + " books.book_isbn as book_isbn, books.book_name as book_name, books.book_publisher as book_publisher, "
                       + "books.book_edition as book_edition, books.book_genre as book_genre, books.book_price as book_price,"
                       + " books.book_pages as book_pages, issued_books.issued_date as issued_date, issued_books.period as period from books,"
                       + "issued_books where books.bid=issued_books.bid and issued_books.uid=" + userid;

               try {
                   //Creating statement
                   Statement stmt = connection.createStatement();

                   //Executing query
                   ResultSet rs = stmt.executeQuery(sql);

                   //Creating Table for to data will be in table format
                   JTable issued_book_list = new JTable();

                   String[] issuedBookColumnNames = {"Issue ID", "Book ID", "User ID", "Book ISBN", "Book Name", "Book Publisher", "Book Edition", "Book Genre", "Book Price", "Book Pages", "Issued Date", "Period"};

                   //Creating model for the table
                   DefaultTableModel bookModel = new DefaultTableModel();

                   //Setting up the columns names of the model
                   bookModel.setColumnIdentifiers(issuedBookColumnNames);

                   //Adding model to the table component
                   issued_book_list.setModel(bookModel);

                   //Setting background colour of the table
                   issued_book_list.setBackground(new Color(51, 35, 85));

                   //Setting foreground colour of the table
                   issued_book_list.setForeground(Color.white);

                   //Setting up table auto-resizable
                   issued_book_list.setAutoResizeMode(JTable.AUTO_RESIZE_ALL_COLUMNS);
                   issued_book_list.setFillsViewportHeight(true);
                   issued_book_list.setFocusable(false);

                   //Creating scrollbars for table
                   JScrollPane scrollIssuedBook = new JScrollPane(issued_book_list);
                   scrollIssuedBook.setHorizontalScrollBarPolicy(JScrollPane.HORIZONTAL_SCROLLBAR_AS_NEEDED);
                   scrollIssuedBook.setVerticalScrollBarPolicy(JScrollPane.VERTICAL_SCROLLBAR_AS_NEEDED);

                   while (rs.next()) {
                       //Fetching the data from mysql database
                       int iid = rs.getInt(1);
                       int bid = rs.getInt(2);
                       int uid = rs.getInt(3);
                       String book_isbn = rs.getString(4);
                       String book_name = rs.getString(5);
                       String book_publisher = rs.getString(6);
                       String book_edition = rs.getString(7);
                       String book_genre = rs.getString(8);
                       int book_price = rs.getInt(9);
                       int book_pages = rs.getInt(10);
                       String issued_date = rs.getString(11);
                       int period = rs.getInt(12);
                       //Adding fetched data in model
                       bookModel.addRow(new Object[]{iid, bid, uid, book_isbn, book_name, book_publisher, book_edition, book_genre, book_price, book_pages, issued_date, period});
                   }

                   //Adding scrollbars.
                   viewUserIssuedBooksFrame.add(scrollIssuedBook);

                   //Setting up the dimensions of the frame.
                   viewUserIssuedBooksFrame.setSize(1200, 600);

                   //Setting up the frame visible.
                   viewUserIssuedBooksFrame.setVisible(true);

                   //Setting up the frame non-resizable.
                   viewUserIssuedBooksFrame.setResizable(false);
               } catch (Exception e1) {
                   //Creating Dialog box to show any error if occured!
                   JOptionPane.showMessageDialog(null, e1);
               }
           }
       });

       //Creating Button
       JButton view_user_returned_books_btn = new JButton("My Returned Books");

       //Setting Background color of the button.
       view_user_returned_books_btn.setBackground(new Color(51, 35, 85));

       //Setting Foreground color of the button.
       view_user_returned_books_btn.setForeground(Color.white);

       //Performing action on the button.
       view_user_returned_books_btn.addActionListener(new ActionListener() {
           @Override
           public void actionPerformed(ActionEvent e) {

               //Creating frame
               JFrame viewUserReturnedBooksFrame = new JFrame("My Returned Books");

               //Storing userid
               int userid = Integer.parseInt(UID);

               //Connection to database
               Connection connection = connect();

               //Query for retrieving java library management data from database
               String sql = "select returned_books.rid as rid, returned_books.bid as bid, returned_books.uid as uid,"
                       + "books.book_isbn as book_isbn, books.book_name as book_name, books.book_publisher as book_publisher,"
                       + "books.book_edition as book_edition, books.book_genre as book_genre, books.book_price as book_price,"
                       + "books.book_pages as book_pages, returned_books.return_date as return_date, returned_books.fine as fine "
                       + "from books, returned_books where books.bid=returned_books.bid and returned_books.uid=" + userid;

               try {
                   //Creating Statement
                   Statement stmt = connection.createStatement();

                   //Executing query
                   ResultSet rs = stmt.executeQuery(sql);

                   //Creating Table for to data will be in table format
                   JTable returned_book_list = new JTable();
                   String[] returnedBookColumnNames = {"Return ID", "Book ID", "User ID", "Book ISBN", "Book Name", "Book Publisher", "Book Edition", "Book Genre", "Book Price", "Book Pages", "Returned Date", "Fine"};

                   //Creating model for the table
                   DefaultTableModel bookModel = new DefaultTableModel();

                   //Setting up the columns names of the model
                   bookModel.setColumnIdentifiers(returnedBookColumnNames);

                   //Adding model to the table component
                   returned_book_list.setModel(bookModel);

                   //Setting background colour of the table
                   returned_book_list.setBackground(new Color(51, 35, 85));

                   //Setting foreground colour of the table
                   returned_book_list.setForeground(Color.white);

                   //Setting up table auto-resizable
                   returned_book_list.setAutoResizeMode(JTable.AUTO_RESIZE_ALL_COLUMNS);
                   returned_book_list.setFillsViewportHeight(true);
                   returned_book_list.setFocusable(false);

                   //Creating scrollbars for table
                   JScrollPane scrollIssuedBook = new JScrollPane(returned_book_list);
                   scrollIssuedBook.setHorizontalScrollBarPolicy(JScrollPane.HORIZONTAL_SCROLLBAR_AS_NEEDED);
                   scrollIssuedBook.setVerticalScrollBarPolicy(JScrollPane.VERTICAL_SCROLLBAR_AS_NEEDED);

                   while (rs.next()) {
                       //Fetching the data from mysql database
                       int rid = rs.getInt(1);
                       int bid = rs.getInt(2);
                       int uid = rs.getInt(3);
                       String book_isbn = rs.getString(4);
                       String book_name = rs.getString(5);
                       String book_publisher = rs.getString(6);
                       String book_edition = rs.getString(7);
                       String book_genre = rs.getString(8);
                       int book_price = rs.getInt(9);
                       int book_pages = rs.getInt(10);
                       String returned_date = rs.getString(11);
                       int fine = rs.getInt(12);
                       //Adding fetched library management data in model
                       bookModel.addRow(new Object[]{rid, bid, uid, book_isbn, book_name, book_publisher, book_edition, book_genre, book_price, book_pages, returned_date, fine});
                   }

                   //Adding scrollbars.
                   viewUserReturnedBooksFrame.add(scrollIssuedBook);

                   //Setting up the dimensions of the frame. Params:(width,height)
                   viewUserReturnedBooksFrame.setSize(1200, 600);

                   //Setting up the frame visible.
                   viewUserReturnedBooksFrame.setVisible(true);

                   //Setting up the frame is non-resizable.
                   viewUserReturnedBooksFrame.setResizable(false);

               } catch (Exception e1) {
                   //Creating Dialog box to show any error if occured!
                   JOptionPane.showMessageDialog(null, e1);
               }
           }
       });

       //Setting Layout of the student frame.
       studentFrame.setLayout(new GridLayout(3, 1));

       //Adding all the components in the student frame.
       studentFrame.add(view_books_btn);
       studentFrame.add(view_user_issued_books_btn);
       studentFrame.add(view_user_returned_books_btn);

       //Setting size of the student frame (width,height)
       studentFrame.setSize(500, 500);

       //Setting up the frame visible
       studentFrame.setVisible(true);

       //Setting up frame non-resizable
       studentFrame.setResizable(false);
   }
