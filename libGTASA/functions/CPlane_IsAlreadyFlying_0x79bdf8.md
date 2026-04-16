# Function: `IsAlreadyFlying`

> **Qualified Name:** `CPlane::IsAlreadyFlying`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79bdf8` |
| **Signature** | `void IsAlreadyFlying(CPlane * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlane` |
| **Class** | `CPlane` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x79bdf8` .. `0x79be13` |

## Function Metadata

**Comment:**

Planes.cpp:1517
DWARF DIE: 1165ee4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void IsAlreadyFlying(CPlane * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79bdf8
 * Qualified namespace: CPlane
 * Class / struct (namespace): CPlane
 * Signature: void IsAlreadyFlying(CPlane * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPlane * | CPlane
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Planes.cpp:1517
   DWARF DIE: 1165ee4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void IsAlreadyFlying(CPlane * this) */

void __thiscall CPlane::IsAlreadyFlying(CPlane *this)

{
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
  this->m_OnGroundTimer = CTimer::m_snTimeInMilliseconds - 20000;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79be08` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e20, 4)` | Integer subtraction |
| 1 | `0x79be0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 2 | `0x79be0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x79be0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc00, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79be10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x79be10` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 27 | 27 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlane * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79bdf8 | — |
| stmt_0 | StmtNode | assignment | 0x79be08 | 0 |
| expr_1 | ExprNode | (unique, 0x23d00, 4) (ram, 0xcdc558, 4), (const, 0x4e20, 4) | — | — |
| stmt_2 | StmtNode | store | 0x79be0c | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x79be0c | 2 |
| expr_5 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x79be0c | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc00, 8) | — | — |
| stmt_8 | StmtNode | return | 0x79be10 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x79be10 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79be08 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) - (const, 0x4e20, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x4e20, 4) | exact |
| 1 | 0x79be0c | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 2 | 0x79be0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf, 4) | inferred |
| 3 | 0x79be0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc00, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc00, 8) | inferred |
| 4 | 0x79be10 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x79be10 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79bdf8\n0x79be10"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79bdf8 | 0x79be10 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79bdf8\n0x79be13"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79bdf8 | 0x79be13 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlane * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    IsAlreadyFlying["IsAlreadyFlying"]
    IsAlreadyFlying_caller["IsAlreadyFlying"]
    IsAlreadyFlying_caller --> IsAlreadyFlying
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsAlreadyFlying` | `CPlane` | `0x326330` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944248` | — | — | DATA | No | Yes |
| `0x32633c` | CPlane::IsAlreadyFlying | CPlane | COMPUTED_CALL | Yes | Yes |
| `0x885408` | — | — | INDIRECTION | No | Yes |
| `0x905828` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94c000` | — | CPlane::IsAlreadyFlying | CPlane | DATA | Yes | Yes |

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
