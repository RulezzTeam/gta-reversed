# Struct `OS_BillingPurchaseID`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/OSBilling.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ANDBillingItem`](ANDBillingItem.md) |
| `struct_field` | [`OS_BillingChangeInfo`](OS_BillingChangeInfo.md) |
| `param_type` | [`OS_BillingSubmitPurchaseIDs`](../types_funcdefs/OS_BillingSubmitPurchaseIDs.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | identifier | char * | 8 |  |  |
