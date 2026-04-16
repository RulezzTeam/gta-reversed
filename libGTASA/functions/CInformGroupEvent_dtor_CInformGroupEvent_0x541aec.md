# Function: `~CInformGroupEvent`

> **Qualified Name:** `CInformGroupEvent::~CInformGroupEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x541aec` |
| **Signature** | `void ~CInformGroupEvent(CInformGroupEvent * this)` |
| **Return Type** | `void` |
| **Namespace** | `CInformGroupEvent` |
| **Class** | `CInformGroupEvent` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x541aec` .. `0x541b3b` |

## Function Metadata

**Comment:**

Events.cpp:319
DWARF DIE: 7ad497
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CInformGroupEvent(CInformGroupEvent * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x541aec
 * Qualified namespace: CInformGroupEvent
 * Class / struct (namespace): CInformGroupEvent
 * Signature: void ~CInformGroupEvent(CInformGroupEvent * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: CInformGroupEvent * | CInformGroupEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:319
   DWARF DIE: 7ad497
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CInformGroupEvent(CInformGroupEvent * this) */

void __thiscall CInformGroupEvent::~CInformGroupEvent(CInformGroupEvent *this)

{
                    /* Begin: inline void Flush(CInformGroupEvent * this) */
  if (this->m_pPedWhoInformed != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)this->m_pPedWhoInformed,(CEntity **)this);
    this->m_pPedWhoInformed = (CPed *)0x0;
  }
  if (this->m_pEvent != (CEvent *)0x0) {
    (*this->m_pEvent->_vptr_CEvent[1])();
    this->m_pEvent = (CEvent *)0x0;
  }
  this->m_informTime = -1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x541afc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000014, 8)` | Load value from memory address |
| 1 | `0x541afc` | **PTRSUB** | `(unique, 0x10000014, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x541b00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x541b00` | **CBRANCH** | `` | `(ram, 0x541b10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x541b08` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x1000004c, 8), (unique, 0x10000054, 8)` | Direct function call |
| 5 | `0x541b08` | **CAST** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 6 | `0x541b08` | **CAST** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x541b0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000001c, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x541b0c` | **PTRSUB** | `(unique, 0x1000001c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x541b10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x541b10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x541b14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x541b14` | **CBRANCH** | `` | `(ram, 0x541b28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x541b18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002c, 8)` | Load value from memory address |
| 14 | `0x541b18` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x541b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x541b1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x541b20` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x541b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 19 | `0x541b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x541b2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 21 | `0x541b2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x541b38` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 117 | 125 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CInformGroupEvent * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 52 | Edges: 51

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x541aec | — |
| block_1 | BlockNode | B1 | 0x541b04 | — |
| block_2 | BlockNode | B2 | 0x541b10 | — |
| block_3 | BlockNode | B3 | 0x541b18 | — |
| block_4 | BlockNode | B4 | 0x541b28 | — |
| stmt_0 | StmtNode | load | 0x541afc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000014, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x541afc | 1 |
| expr_3 | ExprNode | (unique, 0x10000014, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x541b00 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x541b00 | 3 |
| expr_7 | ExprNode | None (ram, 0x541b10, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x541b08 | 4 |
| expr_9 | ExprNode | None (ram, 0x32e120, 8), (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x541b08 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x541b08 | 6 |
| expr_13 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x541b0c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000001c, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x541b0c | 8 |
| expr_17 | ExprNode | (unique, 0x1000001c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | load | 0x541b10 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x541b10 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x541b14 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x541b14 | 12 |
| expr_25 | ExprNode | None (ram, 0x541b28, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | load | 0x541b18 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000002c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x541b18 | 14 |
| expr_29 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x541b1c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x541b1c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x541b20 | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | store | 0x541b24 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x541b24 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | store | 0x541b2c | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x541b2c | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | return | 0x541b38 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x541afc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000014, 8) | exact |
| 1 | 0x541afc | (unique, 0x10000014, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000014, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x541b00 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x541b00 | if ((unique, 0x31600, 1)) goto (ram, 0x541b10, 1) |  | (ram, 0x541b10, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x541b08 | (ram, 0x32e120, 8)((unique, 0x1000004c, 8), (unique, 0x10000054, 8)) |  | (ram, 0x32e120, 8), (unique, 0x1000004c, 8), (unique, 0x10000054, 8) | inferred |
| 5 | 0x541b08 | (unique, 0x1000004c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8) | inferred |
| 6 | 0x541b08 | (unique, 0x10000054, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x541b0c | *((unique, 0x1000001c, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000001c, 8), (const, 0x0, 8) | exact |
| 8 | 0x541b0c | (unique, 0x1000001c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x541b10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x541b10 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 11 | 0x541b14 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x541b14 | if ((unique, 0x31600, 1)) goto (ram, 0x541b28, 1) |  | (ram, 0x541b28, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x541b18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000002c, 8) | exact |
| 14 | 0x541b18 | (unique, 0x1000002c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x541b1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x541b1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 17 | 0x541b20 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 18 | 0x541b24 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 19 | 0x541b24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 20 | 0x541b2c | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 21 | 0x541b2c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 22 | 0x541b38 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x541aec\n0x541b00"]
    BB1["Block 1\n0x541b04\n0x541b0c"]
    BB2["Block 2\n0x541b10\n0x541b14"]
    BB3["Block 3\n0x541b18\n0x541b24"]
    BB4["Block 4\n0x541b28\n0x541b38"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x541aec | 0x541b00 | 0 | 2 |
| 1 | 0x541b04 | 0x541b0c | 1 | 1 |
| 2 | 0x541b10 | 0x541b14 | 2 | 2 |
| 3 | 0x541b18 | 0x541b24 | 1 | 1 |
| 4 | 0x541b28 | 0x541b38 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x541aec\n0x541b03"]
    BB1["Block 1\n0x541b04\n0x541b0f"]
    BB2["Block 2\n0x541b10\n0x541b17"]
    BB3["Block 3\n0x541b18\n0x541b27"]
    BB4["Block 4\n0x541b28\n0x541b3b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x541aec | 0x541b03 | 6 |
| 1 | 0x541b04 | 0x541b0f | 3 |
| 2 | 0x541b10 | 0x541b17 | 2 |
| 3 | 0x541b18 | 0x541b27 | 4 |
| 4 | 0x541b28 | 0x541b3b | 5 |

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
| parameter | this | CInformGroupEvent * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0x1000001c, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CInformGroupEvent["~CInformGroupEvent"]
    CleanUpOldReference_callee["CleanUpOldReference"]
    _CInformGroupEvent -->|"call"| CleanUpOldReference_callee
    None_callee[""]
    _CInformGroupEvent --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x541b08` | No | Yes | CleanUpOldReference |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x541b20` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874098` | — | — | INDIRECTION | No | Yes |
| `0x8be8a8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CInformGroupEvent::~CInformGroupEvent | CInformGroupEvent | WRITE | Yes | Yes |

## Class Context: `CInformGroupEvent`

```mermaid
classDiagram
    class CInformGroupEvent {
        CPed * m_pPedWhoInformed
        CPedGroup * m_pPedWhoInformedGroup
        CEvent * m_pEvent
        int m_informTime
        CInformGroupEvent()
        ~CInformGroupEvent()
        Flush()
        Set()
        Process()
    }
    note "No inheritance relations found"
```

