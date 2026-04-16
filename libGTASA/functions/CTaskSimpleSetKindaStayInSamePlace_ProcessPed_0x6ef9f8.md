# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleSetKindaStayInSamePlace::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ef9f8` |
| **Signature** | `bool ProcessPed(CTaskSimpleSetKindaStayInSamePlace * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleSetKindaStayInSamePlace` |
| **Class** | `CTaskSimpleSetKindaStayInSamePlace` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x6ef9f8` .. `0x6efa23` |

## Function Metadata

**Comment:**

TaskBasic.cpp:203
DWARF DIE: ed1634
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleSetKindaStayInSamePlace * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ef9f8
 * Qualified namespace: CTaskSimpleSetKindaStayInSamePlace
 * Class / struct (namespace): CTaskSimpleSetKindaStayInSamePlace
 * Signature: bool ProcessPed(CTaskSimpleSetKindaStayInSamePlace * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: ulong | ulong
 * TYPE: CTaskSimpleSetKindaStayInSamePlace * | CTaskSimpleSetKindaStayInSamePlace
 * TYPE: undefined1 * | undefined1
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskBasic.cpp:203
   DWARF DIE: ed1634
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleSetKindaStayInSamePlace * this, CPed * pPed)
    */

bool __thiscall
CTaskSimpleSetKindaStayInSamePlace::ProcessPed(CTaskSimpleSetKindaStayInSamePlace *this,CPed *pPed)

{
  undefined1 *puVar1;
  bool bVar2;
  ulong uVar3;
  
  puVar1 = &(pPed->m_nPedFlags).field_0x8;
  uVar3 = *(ulong *)&pPed->m_nPedFlags;
  bVar2 = this->m_bKindaStayInSamePlace;
  *(undefined8 *)puVar1 = *(undefined8 *)puVar1;
  *(ulong *)&pPed->m_nPedFlags = uVar3 & 0xffffffffffbfffff | (ulong)bVar2 << 0x16;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ef9f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6ef9fc` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6ef9fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000008, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6efa00` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000028, 8)` | Load value from memory address |
| 4 | `0x6efa00` | **CAST** | `(unique, 0x10000028, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 5 | `0x6efa04` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000030, 8)` | Load value from memory address |
| 6 | `0x6efa04` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 7 | `0x6efa08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x6efa08` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x6efa08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6efa10` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffbfffff, 8)` | Bitwise AND |
| 11 | `0x6efa14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x4058, 8)` | Store value to memory address |
| 12 | `0x6efa14` | **CAST** | `(unique, 0x10000038, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 13 | `0x6efa18` | **INT_LEFT** | `(unique, 0x8800, 8)` | `(register, 0x4060, 8), (const, 0x16, 4)` | Left bit shift |
| 14 | `0x6efa18` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (unique, 0x8800, 8)` | Bitwise OR |
| 15 | `0x6efa1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x4048, 8)` | Store value to memory address |
| 16 | `0x6efa1c` | **CAST** | `(unique, 0x10000040, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 17 | `0x6efa20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x6efa20` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 19 | 20 | 1 |
| pPed | (register, 0x4008, 8) | ? | — | 32 | 33 | 1 |
| uVar3 | (register, 0x4050, 8) | ? | — | 15 | 22 | 7 |
| this | (register, 0x4000, 8) | ? | — | 35 | 35 | 0 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 36 | 39 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskSimpleSetKindaStayInSamePlace * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ef9f8 | — |
| stmt_0 | StmtNode | assignment | 0x6ef9f8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6ef9fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ef9fc | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000008, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6efa00 | 3 |
| expr_7 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000028, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6efa00 | 4 |
| expr_9 | ExprNode | (unique, 0x10000028, 8) (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6efa04 | 5 |
| expr_11 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x10000030, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6efa04 | 6 |
| expr_13 | ExprNode | (unique, 0x10000030, 8) (unique, 0x23700, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6efa08 | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6efa08 | 8 |
| expr_17 | ExprNode | (register, 0x4060, 8) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x6efa08 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6efa10 | 10 |
| expr_21 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xffffffffffbfffff, 8) | — | — |
| stmt_22 | StmtNode | store | 0x6efa14 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x4058, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6efa14 | 12 |
| expr_25 | ExprNode | (unique, 0x10000038, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6efa18 | 13 |
| expr_27 | ExprNode | (unique, 0x8800, 8) (register, 0x4060, 8), (const, 0x16, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6efa18 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (register, 0x4050, 8), (unique, 0x8800, 8) | — | — |
| stmt_30 | StmtNode | store | 0x6efa1c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x4048, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6efa1c | 16 |
| expr_33 | ExprNode | (unique, 0x10000040, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | return | 0x6efa20 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x6efa20 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ef9f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 1 | 0x6ef9fc | (unique, 0x10000008, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000008, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 2 | 0x6ef9fc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000008, 8), (const, 0x8, 8) | inferred |
| 3 | 0x6efa00 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000028, 8) | exact |
| 4 | 0x6efa00 | (unique, 0x10000028, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000028, 8) | (unique, 0x23700, 8) | inferred |
| 5 | 0x6efa04 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000030, 8) | exact |
| 6 | 0x6efa04 | (unique, 0x10000030, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000030, 8) | (unique, 0x23700, 8) | inferred |
| 7 | 0x6efa08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x6efa08 | (register, 0x4060, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 8) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x6efa08 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 10 | 0x6efa10 | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xffffffffffbfffff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xffffffffffbfffff, 8) | inferred |
| 11 | 0x6efa14 | *((unique, 0x10000038, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (register, 0x4058, 8) | exact |
| 12 | 0x6efa14 | (unique, 0x10000038, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000038, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x6efa18 | (unique, 0x8800, 8) = int_left((register, 0x4060, 8), (const, 0x16, 4)) | (unique, 0x8800, 8) | (register, 0x4060, 8), (const, 0x16, 4) | inferred |
| 14 | 0x6efa18 | (register, 0x4048, 8) = int_or((register, 0x4050, 8), (unique, 0x8800, 8)) | (register, 0x4048, 8) | (register, 0x4050, 8), (unique, 0x8800, 8) | inferred |
| 15 | 0x6efa1c | *((unique, 0x10000040, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (register, 0x4048, 8) | exact |
| 16 | 0x6efa1c | (unique, 0x10000040, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000040, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x6efa20 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x6efa20 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef9f8\n0x6efa20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ef9f8 | 0x6efa20 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6ef9f8\n0x6efa23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ef9f8 | 0x6efa23 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskSimpleSetKindaStayInSamePlace * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleSetKindaStayInSamePlace` | `0x32c5b0` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947388` | — | — | DATA | No | Yes |
| `0x32c5bc` | CTaskSimpleSetKindaStayInSamePlace::ProcessPed | CTaskSimpleSetKindaStayInSamePlace | COMPUTED_CALL | Yes | Yes |
| `0x87f558` | — | — | INDIRECTION | No | Yes |
| `0x8ed130` | — | — | DATA | No | Yes |
| `0x934520` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleSetKindaStayInSamePlace`

```mermaid
classDiagram
    class CTaskSimpleSetKindaStayInSamePlace {
        CTaskSimple super_CTaskSimple
        bool m_bKindaStayInSamePlace
        CTaskSimpleSetKindaStayInSamePlace()
        ~CTaskSimpleSetKindaStayInSamePlace()
        ProcessPed()
        CTaskSimpleSetKindaStayInSamePlace()
        virtual ~CTaskSimpleSetKindaStayInSamePlace()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9344c8`
