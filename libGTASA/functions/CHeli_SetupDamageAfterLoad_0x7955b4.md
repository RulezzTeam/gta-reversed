# Function: `SetupDamageAfterLoad`

> **Qualified Name:** `CHeli::SetupDamageAfterLoad`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7955b4` |
| **Signature** | `void SetupDamageAfterLoad(CHeli * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHeli` |
| **Class** | `CHeli` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7955b4` .. `0x7955c3` |

## Function Metadata

**Comment:**

Heli.cpp:1084
DWARF DIE: 114f2f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetupDamageAfterLoad(CHeli * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7955b4
 * Qualified namespace: CHeli
 * Class / struct (namespace): CHeli
 * Signature: void SetupDamageAfterLoad(CHeli * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CHeli * | CHeli
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Heli.cpp:1084
   DWARF DIE: 114f2f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetupDamageAfterLoad(CHeli * this) */

void __thiscall CHeli::SetupDamageAfterLoad(CHeli *this)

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
| 0 | `0x7955b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7955b4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7955b4` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7955b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000020, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7955b8` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10000050, 8), (const, 0xfffffffffffeffff, 8)` | Bitwise AND |
| 5 | `0x7955b8` | **CAST** | `(unique, 0x10000050, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 6 | `0x7955bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000058, 8)` | Store value to memory address |
| 7 | `0x7955bc` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7955bc` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7955bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000030, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7955bc` | **CAST** | `(unique, 0x10000058, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 11 | `0x7955c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CHeli * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7955b4 | — |
| stmt_0 | StmtNode | load | 0x7955b4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7955b4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7955b4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7955b4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000020, 8), (const, 0x568, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7955b8 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (unique, 0x10000050, 8), (const, 0xfffffffffffeffff, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7955b8 | 5 |
| expr_11 | ExprNode | (unique, 0x10000050, 8) (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | store | 0x7955bc | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000058, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7955bc | 7 |
| expr_15 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7955bc | 8 |
| expr_17 | ExprNode | (unique, 0x10000030, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7955bc | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000030, 8), (const, 0x568, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7955bc | 10 |
| expr_21 | ExprNode | (unique, 0x10000058, 8) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | return | 0x7955c0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7955b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7955b4 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7955b4 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7955b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000020, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000020, 8), (const, 0x568, 8) | inferred |
| 4 | 0x7955b8 | (register, 0x4040, 8) = int_and((unique, 0x10000050, 8), (const, 0xfffffffffffeffff, 8)) | (register, 0x4040, 8) | (unique, 0x10000050, 8), (const, 0xfffffffffffeffff, 8) | inferred |
| 5 | 0x7955b8 | (unique, 0x10000050, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000050, 8) | (register, 0x4040, 8) | inferred |
| 6 | 0x7955bc | *((unique, 0xc200, 8)) = (unique, 0x10000058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000058, 8) | exact |
| 7 | 0x7955bc | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7955bc | (unique, 0x10000030, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000030, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7955bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000030, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x10000030, 8), (const, 0x568, 8) | inferred |
| 10 | 0x7955bc | (unique, 0x10000058, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000058, 8) | (register, 0x4040, 8) | inferred |
| 11 | 0x7955c0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7955b4\n0x7955c0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7955b4 | 0x7955c0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7955b4\n0x7955c3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7955b4 | 0x7955c3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHeli * |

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
| `0x8852e8` | — | — | INDIRECTION | No | Yes |
| `0x9052e0` | — | — | DATA | No | Yes |
| `0x93c668` | — | — | DATA | No | Yes |

## Class Context: `CHeli`

```mermaid
classDiagram
    class CHeli {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdateHelis()
        CHeli()
        TestSniperCollision()
        SwitchPoliceHelis()
        InitHelis()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c4b8`
