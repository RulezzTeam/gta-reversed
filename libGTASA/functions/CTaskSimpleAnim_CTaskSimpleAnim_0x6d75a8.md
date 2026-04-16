# Function: `CTaskSimpleAnim`

> **Qualified Name:** `CTaskSimpleAnim::CTaskSimpleAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d75a8` |
| **Signature** | `void CTaskSimpleAnim(CTaskSimpleAnim * this, bool bHoldLastFrame)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleAnim` |
| **Class** | `CTaskSimpleAnim` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x6d75a8` .. `0x6d75ef` |

## Function Metadata

**Comment:**

TaskAnims.cpp:19
DWARF DIE: e82ed5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CTaskSimpleAnim(CTaskSimpleAnim * this, bool bHoldLastFrame)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d75a8
 * Qualified namespace: CTaskSimpleAnim
 * Class / struct (namespace): CTaskSimpleAnim
 * Signature: void CTaskSimpleAnim(CTaskSimpleAnim * this, bool bHoldLastFrame)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CTaskSimpleAnim * | CTaskSimpleAnim
 * TYPE: byte | byte
 * TYPE: bool | bool
 */

/* TaskAnims.cpp:19
   DWARF DIE: e82ed5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CTaskSimpleAnim(CTaskSimpleAnim * this, bool bHoldLastFrame) */

void __thiscall CTaskSimpleAnim::CTaskSimpleAnim(CTaskSimpleAnim *this,bool bHoldLastFrame)

{
  byte bVar1;
  
  CTaskSimple::CTaskSimple(&this->super_CTaskSimple);
  bVar1 = this->field_0x18;
  this->m_pAnim = (CAnimBlendAssociation *)0x0;
  (this->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTaskSimpleAnim_00933520;
  this->field_0x18 = bVar1 & 0xf8 | bHoldLastFrame << 2;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d75bc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000005b, 8)` | Direct function call |
| 1 | `0x6d75bc` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d75c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x6d75c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6d75cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x6d75cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d75d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x10000063, 8)` | Store value to memory address |
| 7 | `0x6d75d4` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(const, 0x0, 8), (const, 0x933520, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6d75d4` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6d75d4` | **PTRSUB** | `(unique, 0x1000004b, 8)` | `(unique, 0x1000003b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6d75d4` | **PTRSUB** | `(unique, 0x10000053, 8)` | `(unique, 0x1000004b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6d75d4` | **CAST** | `(unique, 0x10000063, 8)` | `(unique, 0x10000023, 8)` | Type cast without changing bit representation |
| 12 | `0x6d75dc` | **INT_AND** | `(unique, 0x1000001d, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 13 | `0x6d75dc` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000001d, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 14 | `0x6d75dc` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(register, 0x4008, 1), (const, 0x2, 1)` | Left bit shift |
| 15 | `0x6d75e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 16 | `0x6d75e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6d75ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 120 | 126 | 6 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 28 | 57 | 29 |
| bHoldLastFrame | (register, 0x4008, 1) | ? | — | 116 | 116 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleAnim * | 1 |
| bHoldLastFrame | bool | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d75a8 | — |
| stmt_0 | StmtNode | call | 0x6d75bc | 0 |
| expr_1 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000005b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d75bc | 1 |
| expr_3 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x6d75c8 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6d75c8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | store | 0x6d75cc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d75cc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | store | 0x6d75d4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x10000063, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d75d4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (const, 0x0, 8), (const, 0x933520, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d75d4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000003b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6d75d4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000004b, 8) (unique, 0x1000003b, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6d75d4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000053, 8) (unique, 0x1000004b, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6d75d4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000063, 8) (unique, 0x10000023, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d75dc | 12 |
| expr_25 | ExprNode | (unique, 0x1000001d, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d75dc | 13 |
| expr_27 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000001d, 1), (unique, 0x28200, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d75dc | 14 |
| expr_29 | ExprNode | (unique, 0x28200, 1) (register, 0x4008, 1), (const, 0x2, 1) | — | — |
| stmt_30 | StmtNode | store | 0x6d75e0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6d75e0 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | return | 0x6d75ec | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d75bc | (ram, 0x32b7f0, 8)((unique, 0x1000005b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000005b, 8) | inferred |
| 1 | 0x6d75bc | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x6d75c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x6d75c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x6d75cc | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 5 | 0x6d75cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 6 | 0x6d75d4 | *((unique, 0x10000053, 8)) = (unique, 0x10000063, 8) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x10000063, 8) | exact |
| 7 | 0x6d75d4 | (unique, 0x10000023, 8) = ptrsub((const, 0x0, 8), (const, 0x933520, 8)) | (unique, 0x10000023, 8) | (const, 0x0, 8), (const, 0x933520, 8) | inferred |
| 8 | 0x6d75d4 | (unique, 0x1000003b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6d75d4 | (unique, 0x1000004b, 8) = ptrsub((unique, 0x1000003b, 8), (const, 0x0, 8)) | (unique, 0x1000004b, 8) | (unique, 0x1000003b, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6d75d4 | (unique, 0x10000053, 8) = ptrsub((unique, 0x1000004b, 8), (const, 0x0, 8)) | (unique, 0x10000053, 8) | (unique, 0x1000004b, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6d75d4 | (unique, 0x10000063, 8) = cast((unique, 0x10000023, 8)) | (unique, 0x10000063, 8) | (unique, 0x10000023, 8) | inferred |
| 12 | 0x6d75dc | (unique, 0x1000001d, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x1000001d, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 13 | 0x6d75dc | (unique, 0x74700, 1) = int_or((unique, 0x1000001d, 1), (unique, 0x28200, 1)) | (unique, 0x74700, 1) | (unique, 0x1000001d, 1), (unique, 0x28200, 1) | inferred |
| 14 | 0x6d75dc | (unique, 0x28200, 1) = int_left((register, 0x4008, 1), (const, 0x2, 1)) | (unique, 0x28200, 1) | (register, 0x4008, 1), (const, 0x2, 1) | inferred |
| 15 | 0x6d75e0 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 16 | 0x6d75e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 17 | 0x6d75ec | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d75a8\n0x6d75ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d75a8 | 0x6d75ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6d75a8\n0x6d75ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d75a8 | 0x6d75ef | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleAnim * |
| parameter | bHoldLastFrame | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000053, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleAnim["CTaskSimpleAnim"]
    CTaskSimpleAnim_caller["CTaskSimpleAnim"]
    CTaskSimpleAnim_caller --> CTaskSimpleAnim
    CTaskSimple_callee["CTaskSimple"]
    CTaskSimpleAnim -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CTaskSimpleAnim` | `CTaskSimpleAnim` | `0x326090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6d75bc` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9440f8` | — | — | DATA | No | Yes |
| `0x32609c` | CTaskSimpleAnim::CTaskSimpleAnim | CTaskSimpleAnim | COMPUTED_CALL | Yes | Yes |
| `0x87ea70` | — | — | INDIRECTION | No | Yes |
| `0x8ea218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleAnim::CTaskSimpleAnim | CTaskSimpleAnim | WRITE | Yes | Yes |

## Class Context: `CTaskSimpleAnim`

```mermaid
classDiagram
    class CTaskSimpleAnim {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        MakeAbortable()
        ~CTaskSimpleAnim()
        CTaskSimpleAnim()
        CTaskSimpleAnim()
        virtual ~CTaskSimpleAnim()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933510`
