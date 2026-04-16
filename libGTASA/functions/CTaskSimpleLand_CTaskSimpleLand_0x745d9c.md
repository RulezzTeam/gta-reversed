# Function: `CTaskSimpleLand`

> **Qualified Name:** `CTaskSimpleLand::CTaskSimpleLand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745d9c` |
| **Signature** | `void CTaskSimpleLand(CTaskSimpleLand * this, AnimationId anim)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleLand` |
| **Class** | `CTaskSimpleLand` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x745d9c` .. `0x745df3` |

## Function Metadata

**Comment:**

TaskJumpFall.cpp:1318
DWARF DIE: ffb2e5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleLand(CTaskSimpleLand * this, AnimationId anim)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x745d9c
 * Qualified namespace: CTaskSimpleLand
 * Class / struct (namespace): CTaskSimpleLand
 * Signature: void CTaskSimpleLand(CTaskSimpleLand * this, AnimationId anim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: AnimationId | AnimationId
 * TYPE: byte | byte
 * TYPE: CTaskSimpleLand * | CTaskSimpleLand
 */

/* TaskJumpFall.cpp:1318
   DWARF DIE: ffb2e5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleLand(CTaskSimpleLand * this, AnimationId anim) */

void __thiscall CTaskSimpleLand::CTaskSimpleLand(CTaskSimpleLand *this,AnimationId anim)

{
  byte bVar1;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  bVar1 = this->field_0x1c;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleLand_0093a498;
  this->m_animID = anim;
  this->field_0x1c = bVar1 & 0xf8 | (anim == ~ANIM_STD_WALK) << 1 | 4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x745db0` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000066, 8)` | Direct function call |
| 1 | `0x745db0` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x745dbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x745dbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x745dc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 5 | `0x745dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x745dc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x745dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x1000006e, 8)` | Store value to memory address |
| 8 | `0x745dcc` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x93a498, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x745dcc` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x745dcc` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x745dcc` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x745dcc` | **CAST** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 13 | `0x745dd8` | **INT_LEFT** | `(unique, 0x10000020, 1)` | `(register, 0x108, 1), (const, 0x1, 4)` | Left bit shift |
| 14 | `0x745dd8` | **INT_AND** | `(unique, 0x1000001f, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 15 | `0x745dd8` | **INT_OR** | `(unique, 0x1000001d, 1)` | `(unique, 0x1000001f, 1), (unique, 0x10000020, 1)` | Bitwise OR |
| 16 | `0x745ddc` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000001d, 1), (const, 0x4, 1)` | Bitwise OR |
| 17 | `0x745de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4)` | Store value to memory address |
| 18 | `0x745de0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x745de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 20 | `0x745de4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x745df0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_LEFT | Left bit shift |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| anim | (register, 0x4008, 4) | ? | — | 34 | 74 | 40 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 27 | 67 | 40 |
| this | (register, 0x4000, 8) | ? | — | 144 | 151 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| anim | AnimationId | 1 |
| this | CTaskSimpleLand * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x745d9c | — |
| stmt_0 | StmtNode | call | 0x745db0 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000066, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x745db0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x745dbc | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x745dbc | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x745dc0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xffffffff, 4) | — | — |
| stmt_10 | StmtNode | store | 0x745dc4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x745dc4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | store | 0x745dcc | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x1000006e, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x745dcc | 8 |
| expr_17 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x93a498, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x745dcc | 9 |
| expr_19 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x745dcc | 10 |
| expr_21 | ExprNode | (unique, 0x10000056, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x745dcc | 11 |
| expr_23 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x745dcc | 12 |
| expr_25 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000026, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x745dd8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000020, 1) (register, 0x108, 1), (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x745dd8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x745dd8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x1000001f, 1), (unique, 0x10000020, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x745ddc | 16 |
| expr_33 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000001d, 1), (const, 0x4, 1) | — | — |
| stmt_34 | StmtNode | store | 0x745de0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x745de0 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | store | 0x745de4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x745de4 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_42 | StmtNode | return | 0x745df0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x745db0 | (ram, 0x32b7f0, 8)((unique, 0x10000066, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000066, 8) | inferred |
| 1 | 0x745db0 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x745dbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x745dbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 4 | 0x745dc0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xffffffff, 4) | inferred |
| 5 | 0x745dc4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x745dc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x745dcc | *((unique, 0x1000005e, 8)) = (unique, 0x1000006e, 8) |  | (const, 0x1b1, 4), (unique, 0x1000005e, 8), (unique, 0x1000006e, 8) | exact |
| 8 | 0x745dcc | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x93a498, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x93a498, 8) | inferred |
| 9 | 0x745dcc | (unique, 0x1000003e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x745dcc | (unique, 0x10000056, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 11 | 0x745dcc | (unique, 0x1000005e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 12 | 0x745dcc | (unique, 0x1000006e, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x1000006e, 8) | (unique, 0x10000026, 8) | inferred |
| 13 | 0x745dd8 | (unique, 0x10000020, 1) = int_left((register, 0x108, 1), (const, 0x1, 4)) | (unique, 0x10000020, 1) | (register, 0x108, 1), (const, 0x1, 4) | inferred |
| 14 | 0x745dd8 | (unique, 0x1000001f, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x1000001f, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 15 | 0x745dd8 | (unique, 0x1000001d, 1) = int_or((unique, 0x1000001f, 1), (unique, 0x10000020, 1)) | (unique, 0x1000001d, 1) | (unique, 0x1000001f, 1), (unique, 0x10000020, 1) | inferred |
| 16 | 0x745ddc | (unique, 0x74700, 1) = int_or((unique, 0x1000001d, 1), (const, 0x4, 1)) | (unique, 0x74700, 1) | (unique, 0x1000001d, 1), (const, 0x4, 1) | inferred |
| 17 | 0x745de0 | *((unique, 0xc000, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4008, 4) | exact |
| 18 | 0x745de0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 19 | 0x745de4 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 20 | 0x745de4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 21 | 0x745df0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x745d9c\n0x745df0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745d9c | 0x745df0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x745d9c\n0x745df3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x745d9c | 0x745df3 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | anim | AnimationId |
| parameter | this | CTaskSimpleLand * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000005e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleLand["CTaskSimpleLand"]
    CTaskSimpleLand_caller["CTaskSimpleLand"]
    CTaskSimpleLand_caller --> CTaskSimpleLand
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleLand -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleLand` | `CTaskSimpleLand` | `0x323fe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x745db0` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9430a0` | — | — | DATA | No | Yes |
| `0x323fec` | CTaskSimpleLand::CTaskSimpleLand | CTaskSimpleLand | COMPUTED_CALL | Yes | Yes |
| `0x883538` | — | — | INDIRECTION | No | Yes |
| `0x8fd380` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleLand::CTaskSimpleLand | CTaskSimpleLand | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleLand`

```mermaid
classDiagram
    class CTaskSimpleLand {
        CTaskSimple super_CTaskSimple
        CAnimBlendAssociation * m_pAnim
        AnimationId m_animID
        uint8:1 m_bIsFinished
        uint8:1 m_bDontPlayAnim
        RightFootLanded()
        CTaskSimpleLand()
        LeftFootLanded()
        CTaskSimpleLand()
        virtual ~CTaskSimpleLand()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93a488`
