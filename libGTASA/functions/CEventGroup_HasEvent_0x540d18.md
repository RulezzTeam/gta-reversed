# Function: `HasEvent`

> **Qualified Name:** `CEventGroup::HasEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x540d18` |
| **Signature** | `bool HasEvent(CEventGroup * this, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventGroup` |
| **Class** | `CEventGroup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x540d18` .. `0x540d5b` |

## Function Metadata

**Comment:**

EventGroup.cpp:250
DWARF DIE: 79d071
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool HasEvent(CEventGroup * this, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x540d18
 * Qualified namespace: CEventGroup
 * Class / struct (namespace): CEventGroup
 * Signature: bool HasEvent(CEventGroup * this, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CEvent * | CEvent
 * TYPE: CEventGroup * | CEventGroup
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventGroup.cpp:250
   DWARF DIE: 79d071
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool HasEvent(CEventGroup * this, CEvent * pEvent) */

bool __thiscall CEventGroup::HasEvent(CEventGroup *this,CEvent *pEvent)

{
  long lVar1;
  
                    /* Unresolved local var: int i@[???] */
  if (this->m_iNoOfEvents < 1) {
    return false;
  }
  lVar1 = 0;
  do {
    if (this->m_events[lVar1] == pEvent) {
      return true;
    }
    lVar1 = lVar1 + 1;
  } while (lVar1 < this->m_iNoOfEvents);
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x540d18` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x540d18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x540d18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x540d20` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 4 | `0x540d20` | **CBRANCH** | `` | `(ram, 0x540d4c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x540d24` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x540d2c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x540d2c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x540d2c` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x540d2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000002c, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x540d30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 11 | `0x540d34` | **CBRANCH** | `` | `(ram, 0x540d54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x540d38` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 13 | `0x540d40` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 14 | `0x540d40` | **CBRANCH** | `` | `(ram, 0x540d2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x540d48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 16 | `0x540d48` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 17 | `0x540d50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x540d50` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 19 | `0x540d58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x540d58` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pEvent | (register, 0x4008, 8) | ? | — | 32 | 32 | 0 |
| this | (register, 0x4000, 8) | ? | — | 95 | 98 | 3 |
| lVar1 | (unique, 0x23700, 8) | ? | — | 41 | 88 | 47 |
| lVar1 | (register, 0x4048, 8) | ? | — | 41 | 100 | 59 |
| lVar1 | (register, 0x4048, 8) | ? | — | 15 | 88 | 73 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEvent | CEvent * | 1 |
| this | CEventGroup * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar1 | (register, 0x4048, 8) | 0x540d2c | PTRADD@0x540d2c, INT_ADD@0x540d38 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x540d18 | — |
| block_1 | BlockNode | B1 | 0x540d4c | — |
| block_2 | BlockNode | B2 | 0x540d24 | — |
| block_3 | BlockNode | B3 | 0x540d2c | — |
| block_4 | BlockNode | B4 | 0x540d54 | — |
| block_5 | BlockNode | B5 | 0x540d38 | — |
| block_6 | BlockNode | B6 | 0x540d44 | — |
| stmt_0 | StmtNode | load | 0x540d18 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x540d18 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x540d18 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x540d20 | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x540d20 | 4 |
| expr_9 | ExprNode | None (ram, 0x540d4c, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x540d24 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x540d2c | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x540d2c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x540d2c | 8 |
| expr_17 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x540d2c | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000002c, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_20 | StmtNode | assignment | 0x540d30 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x540d34 | 11 |
| expr_23 | ExprNode | None (ram, 0x540d54, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x540d38 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x540d40 | 13 |
| expr_27 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x540d40 | 14 |
| expr_29 | ExprNode | None (ram, 0x540d2c, 1), (unique, 0x2400, 1) | — | — |
| stmt_30 | StmtNode | return | 0x540d48 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x540d48 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | return | 0x540d50 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x540d50 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | return | 0x540d58 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x540d58 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x540d18 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x540d18 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x540d18 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 3 | 0x540d20 | (unique, 0x2400, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 4 | 0x540d20 | if ((unique, 0x2400, 1)) goto (ram, 0x540d4c, 1) |  | (ram, 0x540d4c, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x540d24 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x540d2c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x540d2c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x540d2c | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 9 | 0x540d2c | (unique, 0xe300, 8) = ptradd((unique, 0x1000002c, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000002c, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 10 | 0x540d30 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x540d34 | if ((register, 0x108, 1)) goto (ram, 0x540d54, 1) |  | (ram, 0x540d54, 1), (register, 0x108, 1) | inferred |
| 12 | 0x540d38 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 13 | 0x540d40 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 14 | 0x540d40 | if ((unique, 0x2400, 1)) goto (ram, 0x540d2c, 1) |  | (ram, 0x540d2c, 1), (unique, 0x2400, 1) | inferred |
| 15 | 0x540d48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 16 | 0x540d48 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 17 | 0x540d50 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x540d50 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 19 | 0x540d58 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x540d58 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x540d18\n0x540d20"]
    BB1["Block 1\n0x540d4c\n0x540d50"]
    BB2["Block 2\n0x540d24\n0x540d28"]
    BB3["Block 3\n0x540d2c\n0x540d34"]
    BB4["Block 4\n0x540d54\n0x540d58"]
    BB5["Block 5\n0x540d38\n0x540d40"]
    BB6["Block 6\n0x540d44\n0x540d48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x540d18 | 0x540d20 | 0 | 2 |
| 1 | 0x540d4c | 0x540d50 | 1 | 0 |
| 2 | 0x540d24 | 0x540d28 | 1 | 1 |
| 3 | 0x540d2c | 0x540d34 | 2 | 2 |
| 4 | 0x540d54 | 0x540d58 | 1 | 0 |
| 5 | 0x540d38 | 0x540d40 | 1 | 2 |
| 6 | 0x540d44 | 0x540d48 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x540d18\n0x540d23"]
    BB1["Block 1\n0x540d24\n0x540d2b"]
    BB2["Block 2\n0x540d2c\n0x540d37"]
    BB3["Block 3\n0x540d38\n0x540d43"]
    BB4["Block 4\n0x540d44\n0x540d4b"]
    BB5["Block 5\n0x540d4c\n0x540d53"]
    BB6["Block 6\n0x540d54\n0x540d5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x540d18 | 0x540d23 | 3 |
| 1 | 0x540d24 | 0x540d2b | 2 |
| 2 | 0x540d2c | 0x540d37 | 3 |
| 3 | 0x540d38 | 0x540d43 | 3 |
| 4 | 0x540d44 | 0x540d4b | 2 |
| 5 | 0x540d4c | 0x540d53 | 2 |
| 6 | 0x540d54 | 0x540d5b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEvent | CEvent * |
| parameter | this | CEventGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    HasEvent["HasEvent"]
    HasEvent_caller["HasEvent"]
    HasEvent_caller --> HasEvent
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `HasEvent` | `CEventGroup` | `0x31ddc0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ff90` | — | — | DATA | No | Yes |
| `0x31ddcc` | CEventGroup::HasEvent | CEventGroup | COMPUTED_CALL | Yes | Yes |
| `0x873fa0` | — | — | INDIRECTION | No | Yes |
| `0x8be490` | — | — | DATA | No | Yes |

## Class Context: `CEventGroup`

```mermaid
classDiagram
    class CEventGroup {
        _func_int * * _vptr$CEventGroup
        CPed * m_pPed
        int m_iNoOfEvents
        CEvent *[16] m_events
        Add()
        HasEvent()
        Remove()
        GetEventOfType()
        ~CEventGroup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cb58`
