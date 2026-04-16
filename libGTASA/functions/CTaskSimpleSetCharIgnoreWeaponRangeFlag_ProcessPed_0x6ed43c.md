# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleSetCharIgnoreWeaponRangeFlag::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ed43c` |
| **Signature** | `bool ProcessPed(CTaskSimpleSetCharIgnoreWeaponRangeFlag * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleSetCharIgnoreWeaponRangeFlag` |
| **Class** | `CTaskSimpleSetCharIgnoreWeaponRangeFlag` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x6ed43c` .. `0x6ed467` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10451
DWARF DIE: ebb631
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleSetCharIgnoreWeaponRangeFlag * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ed43c
 * Qualified namespace: CTaskSimpleSetCharIgnoreWeaponRangeFlag
 * Class / struct (namespace): CTaskSimpleSetCharIgnoreWeaponRangeFlag
 * Signature: bool ProcessPed(CTaskSimpleSetCharIgnoreWeaponRangeFlag * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: ulong | ulong
 * TYPE: CTaskSimpleSetCharIgnoreWeaponRangeFlag * | CTaskSimpleSetCharIgnoreWeaponRangeFlag
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:10451
   DWARF DIE: ebb631
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleSetCharIgnoreWeaponRangeFlag * this, CPed *
   pPed) */

bool __thiscall
CTaskSimpleSetCharIgnoreWeaponRangeFlag::ProcessPed
          (CTaskSimpleSetCharIgnoreWeaponRangeFlag *this,CPed *pPed)

{
  undefined1 *puVar1;
  byte bVar2;
  ulong uVar3;
  
  bVar2 = this->m_bIgnoreRange;
  puVar1 = &(pPed->m_nPedFlags).field_0x8;
  uVar3 = *(ulong *)puVar1;
  *(undefined8 *)&pPed->m_nPedFlags = *(undefined8 *)&pPed->m_nPedFlags;
  *(ulong *)puVar1 = uVar3 & 0xfffffc0000000000 | uVar3 & 0x1ffffffffff | (ulong)(bVar2 & 1) << 0x29
  ;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ed43c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x6ed43c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ed440` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6ed440` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000034, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6ed444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6ed448` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000054, 8)` | Load value from memory address |
| 6 | `0x6ed448` | **CAST** | `(unique, 0x10000054, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7 | `0x6ed44c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 8 | `0x6ed44c` | **CAST** | `(unique, 0x1000005c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 9 | `0x6ed450` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Bitwise AND |
| 10 | `0x6ed450` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 11 | `0x6ed450` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 12 | `0x6ed458` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4040, 8), (const, 0x29, 8)` | Left bit shift |
| 13 | `0x6ed458` | **INT_AND** | `(unique, 0x29800, 8)` | `(register, 0x4058, 8), (const, 0xfffffc0000000000, 8)` | Bitwise AND |
| 14 | `0x6ed458` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x1000000c, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 15 | `0x6ed458` | **INT_OR** | `(register, 0x4058, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 16 | `0x6ed458` | **INT_AND** | `(unique, 0x1000000c, 8)` | `(register, 0x4058, 8), (const, 0x1ffffffffff, 8)` | Bitwise AND |
| 17 | `0x6ed45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000064, 8), (register, 0x4060, 8)` | Store value to memory address |
| 18 | `0x6ed45c` | **CAST** | `(unique, 0x10000064, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x6ed460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8), (register, 0x4058, 8)` | Store value to memory address |
| 20 | `0x6ed460` | **CAST** | `(unique, 0x1000006c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x6ed464` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x6ed464` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 55 | 57 | 2 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1 | 47 | 46 |
| uVar3 | (register, 0x4058, 8) | ? | — | 18 | 50 | 32 |
| this | (register, 0x4000, 8) | ? | — | 54 | 54 | 0 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 58 | 62 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleSetCharIgnoreWeaponRangeFlag * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ed43c | — |
| stmt_0 | StmtNode | load | 0x6ed43c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ed43c | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ed440 | 2 |
| expr_5 | ExprNode | (unique, 0x10000034, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6ed440 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000034, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ed444 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6ed448 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000054, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6ed448 | 6 |
| expr_13 | ExprNode | (unique, 0x10000054, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6ed44c | 7 |
| expr_15 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6ed44c | 8 |
| expr_17 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ed450 | 9 |
| expr_19 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6ed450 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x24300, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ed450 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6ed458 | 12 |
| expr_25 | ExprNode | (unique, 0x29400, 8) (register, 0x4040, 8), (const, 0x29, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ed458 | 13 |
| expr_27 | ExprNode | (unique, 0x29800, 8) (register, 0x4058, 8), (const, 0xfffffc0000000000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ed458 | 14 |
| expr_29 | ExprNode | (unique, 0x29900, 8) (unique, 0x1000000c, 8), (unique, 0x29400, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ed458 | 15 |
| expr_31 | ExprNode | (register, 0x4058, 8) (unique, 0x29800, 8), (unique, 0x29900, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ed458 | 16 |
| expr_33 | ExprNode | (unique, 0x1000000c, 8) (register, 0x4058, 8), (const, 0x1ffffffffff, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6ed45c | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000064, 8), (register, 0x4060, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ed45c | 18 |
| expr_37 | ExprNode | (unique, 0x10000064, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | store | 0x6ed460 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006c, 8), (register, 0x4058, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ed460 | 20 |
| expr_41 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | return | 0x6ed464 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ed464 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ed43c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x6ed43c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6ed440 | (unique, 0x10000034, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000034, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 3 | 0x6ed440 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000034, 8), (const, 0x8, 8) | inferred |
| 4 | 0x6ed444 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 5 | 0x6ed448 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000054, 8) | exact |
| 6 | 0x6ed448 | (unique, 0x10000054, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000054, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x6ed44c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 8 | 0x6ed44c | (unique, 0x1000005c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000005c, 8) | (unique, 0x23700, 8) | inferred |
| 9 | 0x6ed450 | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0x1, 4) | inferred |
| 10 | 0x6ed450 | (register, 0x4040, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4040, 8) | (unique, 0x24300, 4) | inferred |
| 11 | 0x6ed450 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x6ed458 | (unique, 0x29400, 8) = int_left((register, 0x4040, 8), (const, 0x29, 8)) | (unique, 0x29400, 8) | (register, 0x4040, 8), (const, 0x29, 8) | inferred |
| 13 | 0x6ed458 | (unique, 0x29800, 8) = int_and((register, 0x4058, 8), (const, 0xfffffc0000000000, 8)) | (unique, 0x29800, 8) | (register, 0x4058, 8), (const, 0xfffffc0000000000, 8) | inferred |
| 14 | 0x6ed458 | (unique, 0x29900, 8) = int_or((unique, 0x1000000c, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x1000000c, 8), (unique, 0x29400, 8) | inferred |
| 15 | 0x6ed458 | (register, 0x4058, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4058, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 16 | 0x6ed458 | (unique, 0x1000000c, 8) = int_and((register, 0x4058, 8), (const, 0x1ffffffffff, 8)) | (unique, 0x1000000c, 8) | (register, 0x4058, 8), (const, 0x1ffffffffff, 8) | inferred |
| 17 | 0x6ed45c | *((unique, 0x10000064, 8)) = (register, 0x4060, 8) |  | (const, 0x1b1, 4), (unique, 0x10000064, 8), (register, 0x4060, 8) | exact |
| 18 | 0x6ed45c | (unique, 0x10000064, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000064, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x6ed460 | *((unique, 0x1000006c, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006c, 8), (register, 0x4058, 8) | exact |
| 20 | 0x6ed460 | (unique, 0x1000006c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000006c, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x6ed464 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x6ed464 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed43c\n0x6ed464"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ed43c | 0x6ed464 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ed43c\n0x6ed467"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ed43c | 0x6ed467 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleSetCharIgnoreWeaponRangeFl... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000064, 8) |
| global_write | addr: (unique, 0x1000006c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f2b8` | — | — | INDIRECTION | No | Yes |
| `0x8ec6b0` | — | — | DATA | No | Yes |
| `0x934348` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleSetCharIgnoreWeaponRangeFlag`

```mermaid
classDiagram
    class CTaskSimpleSetCharIgnoreWeaponRangeFlag {
        CTaskSimple super_CTaskSimple
        Bool8 m_bIgnoreRange
        virtual ProcessPed()
        virtual ~CTaskSimpleSetCharIgnoreWeaponRangeFlag()
        virtual Clone()
        virtual GetTaskType()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9342f0`
