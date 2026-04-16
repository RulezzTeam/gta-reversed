# Function: `AddUpgradeLink`

> **Qualified Name:** `CVehicleModelInfo::CLinkedUpgradeList::AddUpgradeLink`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55de6c` |
| **Signature** | `void AddUpgradeLink(CLinkedUpgradeList * this, int16 m1, int16 m2)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicleModelInfo::CLinkedUpgradeList` |
| **Class** | `CLinkedUpgradeList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x55de6c` .. `0x55de8f` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:658
DWARF DIE: 818e0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddUpgradeLink(CLinkedUpgradeList * this, int16 m1, int16 m2)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55de6c
 * Qualified namespace: CVehicleModelInfo::CLinkedUpgradeList
 * Class / struct (namespace): CLinkedUpgradeList
 * Signature: void AddUpgradeLink(CLinkedUpgradeList * this, int16 m1, int16 m2)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CLinkedUpgradeList * | CLinkedUpgradeList
 */

/* VehicleModelInfo.cpp:658
   DWARF DIE: 818e0d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddUpgradeLink(CLinkedUpgradeList * this, int16 m1, int16 m2) */

void __thiscall
CVehicleModelInfo::CLinkedUpgradeList::AddUpgradeLink(CLinkedUpgradeList *this,int16 m1,int16 m2)

{
  this->m_model1[this->m_number] = m1;
  this->m_model2[this->m_number] = m2;
  this->m_number = this->m_number + 1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55de6c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x55de6c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x55de6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x55de70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 2)` | Store value to memory address |
| 4 | `0x55de70` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x55de70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x55de74` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x55de74` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x55de74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55de7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2)` | Store value to memory address |
| 10 | `0x55de7c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x55de7c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x55de80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x55de80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x55de84` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 15 | `0x55de88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 16 | `0x55de88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x55de8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| m1 | (register, 0x4008, 2) | ? | — | 8 | 8 | 0 |
| m2 | (register, 0x4010, 2) | ? | — | 22 | 22 | 0 |
| this | (register, 0x4000, 8) | ? | — | 57 | 66 | 9 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| m1 | typedef int16 sword | 1 |
| m2 | typedef int16 sword | 1 |
| this | CLinkedUpgradeList * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55de6c | — |
| stmt_0 | StmtNode | load | 0x55de6c | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55de6c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x55de6c | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_6 | StmtNode | store | 0x55de70 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x55de70 | 4 |
| expr_9 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x55de70 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | load | 0x55de74 | 6 |
| expr_13 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x55de74 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x55de74 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_18 | StmtNode | store | 0x55de7c | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x55de7c | 10 |
| expr_21 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x55de7c | 11 |
| expr_23 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_24 | StmtNode | load | 0x55de80 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x55de80 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x55de84 | 14 |
| expr_29 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | store | 0x55de88 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x55de88 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_34 | StmtNode | return | 0x55de8c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55de6c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x55de6c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x55de6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 3 | 0x55de70 | *((unique, 0xe300, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 2) | exact |
| 4 | 0x55de70 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x55de70 | (unique, 0xe300, 8) = ptradd((unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 6 | 0x55de74 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x55de74 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x55de74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 9 | 0x55de7c | *((unique, 0xbe00, 8)) = (register, 0x4010, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4010, 2) | exact |
| 10 | 0x55de7c | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 11 | 0x55de7c | (unique, 0xbe00, 8) = ptradd((unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000030, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 12 | 0x55de80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x55de80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 14 | 0x55de84 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 15 | 0x55de88 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 16 | 0x55de88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 17 | 0x55de8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55de6c\n0x55de8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55de6c | 0x55de8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55de6c\n0x55de8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55de6c | 0x55de8f | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | m1 | typedef int16 sword |
| parameter | m2 | typedef int16 sword |
| parameter | this | CLinkedUpgradeList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddUpgradeLink["AddUpgradeLink"]
    AddUpgradeLink_caller["AddUpgradeLink"]
    AddUpgradeLink_caller --> AddUpgradeLink
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddUpgradeLink` | `CVehicleModelInfo::CLinkedUpgradeList` | `0x32cf40` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947850` | — | — | DATA | No | Yes |
| `0x32cf4c` | CVehicleModelInfo::CLinkedUpgradeList::AddUpgradeLink | CLinkedUpgradeList | COMPUTED_CALL | Yes | Yes |
| `0x8758f8` | — | — | INDIRECTION | No | Yes |
| `0x8c41f8` | — | — | DATA | No | Yes |

## Class Context: `CLinkedUpgradeList`

```mermaid
classDiagram
    class CLinkedUpgradeList {
        int16[30] m_model1
        int16[30] m_model2
        int32 m_number
        FindOtherUpgrade()
        AddUpgradeLink()
        AddUpgradeLink()
        FindOtherUpgrade()
    }
    note "No inheritance relations found"
```

