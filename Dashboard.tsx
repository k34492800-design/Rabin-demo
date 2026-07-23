export default function Dashboard() {
  return (
    <div className="dashboard">
      <h1>Welcome User</h1>
      <p>Browse products, manage orders, and view your profile.</p>

      <div className="dashboard-cards">
        <div className="card">
          <h3>Products</h3>
          <p>View available products</p>
        </div>

        <div className="card">
          <h3>Orders</h3>
          <p>Track your orders</p>
        </div>

        <div className="card">
          <h3>Profile</h3>
          <p>Manage your account</p>
        </div>
      </div>
    </div>
  );
}