# Function: `CTaskSimpleBeHitWhileMoving`

> **Qualified Name:** `CTaskSimpleBeHitWhileMoving::CTaskSimpleBeHitWhileMoving`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e1b1c` |
| **Signature** | `void CTaskSimpleBeHitWhileMoving(CTaskSimpleBeHitWhileMoving * this, int nHitLevel, int nDir)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleBeHitWhileMoving` |
| **Class** | `CTaskSimpleBeHitWhileMoving` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x6e1b1c` .. `0x6e1b67` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4334
DWARF DIE: eac0f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleBeHitWhileMoving(CTaskSimpleBeHitWhileMoving * this, int nHitLevel, int nDir)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e1b1c
 * Qualified namespace: CTaskSimpleBeHitWhileMoving
 * Class / struct (namespace): CTaskSimpleBeHitWhileMoving
 * Signature: void CTaskSimpleBeHitWhileMoving(CTaskSimpleBeHitWhileMoving * this, int nHitLevel, int nDir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleBeHitWhileMoving * | CTaskSimpleBeHitWhileMoving
 * TYPE: int | int
 */

/* TaskAttack.cpp:4334
   DWARF DIE: eac0f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleBeHitWhileMoving(CTaskSimpleBeHitWhileMoving * this,
   int nHitLevel, int nDir) */

void __thiscall
CTaskSimpleBeHitWhileMoving::CTaskSimpleBeHitWhileMoving
          (CTaskSimpleBeHitWhileMoving *this,int nHitLevel,int nDir)

{
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  this->m_bIsFinished = false;
  this->m_nHitLevel = nHitLevel;
  this->m_nDirn = nDir;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  (this->super_CTaskSimple).super_CTask._vptr_CTask =
       (_func_int **)&PTR__CTaskSimpleBeHitWhileMoving_00933ae0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e1b38` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000049, 8)` | Direct function call |
| 1 | `0x6e1b38` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e1b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x6e1b44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e1b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4)` | Store value to memory address |
| 5 | `0x6e1b48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 6 | `0x6e1b48` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e1b48` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e1b4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 9 | `0x6e1b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e1b54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000051, 8)` | Store value to memory address |
| 11 | `0x6e1b54` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x933ae0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e1b54` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6e1b54` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6e1b54` | **PTRSUB** | `(unique, 0x10000041, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6e1b54` | **CAST** | `(unique, 0x10000051, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 16 | `0x6e1b64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 97 | 104 | 7 |
| nDir | (register, 0x4010, 4) | ? | — | 39 | 39 | 0 |
| nHitLevel | (register, 0x4008, 4) | ? | — | 37 | 37 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleBeHitWhileMoving * | 1 |
| nDir | int | 1 |
| nHitLevel | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e1b1c | — |
| stmt_0 | StmtNode | call | 0x6e1b38 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000049, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e1b38 | 1 |
| expr_3 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x6e1b44 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e1b44 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6e1b48 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | — | — |
| stmt_10 | StmtNode | store | 0x6e1b48 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e1b48 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e1b48 | 7 |
| expr_15 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | store | 0x6e1b4c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e1b4c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | store | 0x6e1b54 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000051, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e1b54 | 11 |
| expr_23 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x933ae0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e1b54 | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e1b54 | 13 |
| expr_27 | ExprNode | (unique, 0x10000039, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e1b54 | 14 |
| expr_29 | ExprNode | (unique, 0x10000041, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e1b54 | 15 |
| expr_31 | ExprNode | (unique, 0x10000051, 8) (unique, 0x10000009, 8) | — | — |
| stmt_32 | StmtNode | return | 0x6e1b64 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e1b38 | (ram, 0x32b7f0, 8)((unique, 0x10000049, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000049, 8) | inferred |
| 1 | 0x6e1b38 | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6e1b44 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x6e1b44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x6e1b48 | *((unique, 0xef00, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 4) | exact |
| 5 | 0x6e1b48 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 6 | 0x6e1b48 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 7 | 0x6e1b48 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x6e1b4c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 9 | 0x6e1b4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x6e1b54 | *((unique, 0x10000041, 8)) = (unique, 0x10000051, 8) |  | (const, 0x1b1, 4), (unique, 0x10000041, 8), (unique, 0x10000051, 8) | exact |
| 11 | 0x6e1b54 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x933ae0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x933ae0, 8) | inferred |
| 12 | 0x6e1b54 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6e1b54 | (unique, 0x10000039, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6e1b54 | (unique, 0x10000041, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000041, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6e1b54 | (unique, 0x10000051, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000051, 8) | (unique, 0x10000009, 8) | inferred |
| 16 | 0x6e1b64 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6e1b1c\n0x6e1b64"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e1b1c | 0x6e1b64 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6e1b1c\n0x6e1b67"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e1b1c | 0x6e1b67 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleBeHitWhileMoving * |
| parameter | nDir | int |
| parameter | nHitLevel | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000041, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleBeHitWhileMoving["CTaskSimpleBeHitWhileMoving"]
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleBeHitWhileMoving -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e1b38` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ee78` | — | — | INDIRECTION | No | Yes |
| `0x8eb430` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleBeHitWhileMoving::CTaskSimpleBeHitWhileMoving | CTaskSimpleBeHitWhileMoving | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleBeHitWhileMoving`

```mermaid
classDiagram
    class CTaskSimpleBeHitWhileMoving {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        int m_nHitLevel
        int m_nDirn
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleBeHitWhileMoving()
        virtual ~CTaskSimpleBeHitWhileMoving()
        virtual ~CTaskSimpleBeHitWhileMoving()
        virtual MakeAbortable()
        FinishAnimBeHitWhileMovingCB()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933ad0`
