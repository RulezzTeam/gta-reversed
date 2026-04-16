# Function: `SetupDamageAfterLoad`

> **Qualified Name:** `CPlane::SetupDamageAfterLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79be94` |
| **Signature** | `void SetupDamageAfterLoad(CPlane * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x79be94` .. `0x79bea3` |

## Function Metadata

**Comment:**

Planes.cpp:1551
DWARF DIE: 1165f3e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetupDamageAfterLoad(CPlane * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79be94
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void SetupDamageAfterLoad(CPlane * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPlane * | CPlane
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Planes.cpp:1551
   DWARF DIE: 1165f3e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetupDamageAfterLoad(CPlane * this) */

void __thiscall CPlane::SetupDamageAfterLoad(CPlane *this)

{
  (this->super_CAutomobile).super_CVehicle.m_nVehicleFlags =
       (CVehicleFlags)
       ((ulong)(this->super_CAutomobile).super_CVehicle.m_nVehicleFlags & 0xfffffffffffeffff);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79be94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x79be94` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x79be94` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x79be94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000020, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79be98` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000050, 8), (const, 0xfffffffffffeffff, 8)` | Bitwise AND |
| 5 | `0x79be98` | **CAST** | `(unique, 0x10000050, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 6 | `0x79be9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000058, 8)` | Store value to memory address |
| 7 | `0x79be9c` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x79be9c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x79be9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x79be9c` | **CAST** | `(unique, 0x10000058, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 11 | `0x79bea0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 7 | 9 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlane * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79be94 | — |
| stmt_0 | StmtNode | load | 0x79be94 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x79be94 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x79be94 | 2 |
| expr_5 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x79be94 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000020, 8), (const, 0x568, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79be98 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000050, 8), (const, 0xfffffffffffeffff, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79be98 | 5 |
| expr_11 | ExprNode | (unique, 0x10000050, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | store | 0x79be9c | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000058, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x79be9c | 7 |
| expr_15 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x79be9c | 8 |
| expr_17 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79be9c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8), (const, 0x568, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x79be9c | 10 |
| expr_21 | ExprNode | (unique, 0x10000058, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | return | 0x79bea0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79be94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x79be94 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x79be94 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x79be94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000020, 8), (const, 0x568, 8) | inferred |
| 4 | 0x79be98 | (register, 0x4040, 8) = int_and((unique, 0x10000050, 8), (const, 0xfffffffffffeffff, 8)) | (register, 0x4040, 8) | (unique, 0x10000050, 8), (const, 0xfffffffffffeffff, 8) | inferred |
| 5 | 0x79be98 | (unique, 0x10000050, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000050, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x79be9c | *((unique, 0xc200, 8)) = (unique, 0x10000058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000058, 8) | exact |
| 7 | 0x79be9c | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x79be9c | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x79be9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8), (const, 0x568, 8) | inferred |
| 10 | 0x79be9c | (unique, 0x10000058, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000058, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x79bea0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79be94\n0x79bea0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79be94 | 0x79bea0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79be94\n0x79bea3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79be94 | 0x79bea3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlane * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885418` | — | — | INDIRECTION | No | Yes |
| `0x905860` | — | — | DATA | No | Yes |
| `0x93cb08` | — | — | DATA | No | Yes |

## Class Context: `CPlane`

```mermaid
classDiagram
    class CPlane {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        DoPlaneGenerationAndRemoval()
        CPlane()
        SetGearDown()
        InitPlaneGenerationAndRemoval()
        IsAlreadyFlying()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c958`
