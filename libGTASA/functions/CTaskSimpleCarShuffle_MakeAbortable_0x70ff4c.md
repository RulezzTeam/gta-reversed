# Function: `MakeAbortable`

> **Qualified Name:** `CTaskSimpleCarShuffle::MakeAbortable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70ff4c` |
| **Signature** | `bool MakeAbortable(CTaskSimpleCarShuffle * this, CPed * pPed, int iPriority, CEvent * pEvent)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleCarShuffle` |
| **Class** | `CTaskSimpleCarShuffle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x70ff4c` .. `0x70ff73` |

## Function Metadata

**Comment:**

TaskCarAccessories.cpp:2169
DWARF DIE: f22120
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool MakeAbortable(CTaskSimpleCarShuffle * this, CPed * pPed, int iPriority, CEvent * pEvent)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x70ff4c
 * Qualified namespace: CTaskSimpleCarShuffle
 * Class / struct (namespace): CTaskSimpleCarShuffle
 * Signature: bool MakeAbortable(CTaskSimpleCarShuffle * this, CPed * pPed, int iPriority, CEvent * pEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskSimpleCarShuffle * | CTaskSimpleCarShuffle
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarAccessories.cpp:2169
   DWARF DIE: f22120
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool MakeAbortable(CTaskSimpleCarShuffle * this, CPed * pPed, int
   iPriority, CEvent * pEvent) */

bool __thiscall
CTaskSimpleCarShuffle::MakeAbortable
          (CTaskSimpleCarShuffle *this,CPed *pPed,int iPriority,CEvent *pEvent)

{
  if (iPriority == 2) {
    if (this->m_pAnim != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      this->m_pAnim->m_fBlendDelta = -1000.0;
    }
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x70ff4c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x70ff50` | **CBRANCH** | `` | `(ram, 0x70ff6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x70ff54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x70ff54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x70ff58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x70ff58` | **CBRANCH** | `` | `(ram, 0x70ff64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x70ff60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 7 | `0x70ff60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x70ff68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 9 | `0x70ff68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 10 | `0x70ff70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x70ff70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iPriority | (register, 0x4010, 4) | ? | — | 5 | 5 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 41 | 41 | 0 |
| pEvent | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iPriority | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskSimpleCarShuffle * | 1 |
| pEvent | CEvent * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 2

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x70ff4c | — |
| block_1 | BlockNode | B1 | 0x70ff6c | — |
| block_2 | BlockNode | B2 | 0x70ff54 | — |
| block_3 | BlockNode | B3 | 0x70ff5c | — |
| block_4 | BlockNode | B4 | 0x70ff64 | — |
| stmt_0 | StmtNode | assignment | 0x70ff4c | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4010, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x70ff50 | 1 |
| expr_3 | ExprNode | None (ram, 0x70ff6c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | load | 0x70ff54 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x70ff54 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x70ff58 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x70ff58 | 5 |
| expr_11 | ExprNode | None (ram, 0x70ff64, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | store | 0x70ff60 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x70ff60 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_16 | StmtNode | return | 0x70ff68 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x70ff68 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_20 | StmtNode | return | 0x70ff70 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x70ff70 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x70ff4c | (register, 0x108, 1) = int_equal((register, 0x4010, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4010, 4), (const, 0x2, 4) | inferred |
| 1 | 0x70ff50 | if ((register, 0x108, 1)) goto (ram, 0x70ff6c, 1) |  | (ram, 0x70ff6c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x70ff54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x70ff54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x70ff58 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 5 | 0x70ff58 | if ((unique, 0x31600, 1)) goto (ram, 0x70ff64, 1) |  | (ram, 0x70ff64, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x70ff60 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 7 | 0x70ff60 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 8 | 0x70ff68 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 9 | 0x70ff68 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 10 | 0x70ff70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x70ff70 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x70ff4c\n0x70ff50"]
    BB1["Block 1\n0x70ff6c\n0x70ff70"]
    BB2["Block 2\n0x70ff54\n0x70ff58"]
    BB3["Block 3\n0x70ff5c\n0x70ff60"]
    BB4["Block 4\n0x70ff64\n0x70ff68"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70ff4c | 0x70ff50 | 0 | 2 |
| 1 | 0x70ff6c | 0x70ff70 | 1 | 0 |
| 2 | 0x70ff54 | 0x70ff58 | 1 | 2 |
| 3 | 0x70ff5c | 0x70ff60 | 1 | 1 |
| 4 | 0x70ff64 | 0x70ff68 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x70ff4c\n0x70ff53"]
    BB1["Block 1\n0x70ff54\n0x70ff5b"]
    BB2["Block 2\n0x70ff5c\n0x70ff63"]
    BB3["Block 3\n0x70ff64\n0x70ff6b"]
    BB4["Block 4\n0x70ff6c\n0x70ff73"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x70ff4c | 0x70ff53 | 2 |
| 1 | 0x70ff54 | 0x70ff5b | 2 |
| 2 | 0x70ff5c | 0x70ff63 | 2 |
| 3 | 0x70ff64 | 0x70ff6b | 2 |
| 4 | 0x70ff6c | 0x70ff73 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iPriority | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleCarShuffle * |
| parameter | pEvent | CEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881098` | — | — | INDIRECTION | No | Yes |
| `0x8f3d60` | — | — | DATA | No | Yes |
| `0x936fa8` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleCarShuffle`

```mermaid
classDiagram
    class CTaskSimpleCarShuffle {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        CAnimBlendAssociation * m_pAnim
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskSimpleCarShuffle()
        CTaskSimpleCarShuffle()
        virtual ~CTaskSimpleCarShuffle()
        virtual ~CTaskSimpleCarShuffle()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936f60`
