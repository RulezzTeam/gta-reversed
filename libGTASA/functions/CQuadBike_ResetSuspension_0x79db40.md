# Function: `ResetSuspension`

> **Qualified Name:** `CQuadBike::ResetSuspension`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79db40` |
| **Signature** | `void ResetSuspension(CQuadBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadBike` |
| **Class** | `CQuadBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x79db40` .. `0x79db43` |

## Function Metadata

**Comment:**

QuadBike.cpp:82
DWARF DIE: 11762ee
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ResetSuspension(CQuadBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79db40
 * Qualified namespace: CQuadBike
 * Class / struct (namespace): CQuadBike
 * Signature: void ResetSuspension(CQuadBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ResetSuspension @ 0x779ddc | CAutomobile
 * TYPE: CQuadBike * | CQuadBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* QuadBike.cpp:82
   DWARF DIE: 11762ee
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ResetSuspension(CQuadBike * this) */

void __thiscall CQuadBike::ResetSuspension(CQuadBike *this)

{
  CAutomobile::ResetSuspension(&this->super_CAutomobile);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b2bc` | **CALL** | `` | `(ram, 0x779ddc, 8), (unique, 0x10000009, 8)` | Direct function call |
| 1 | `0x32b2bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x32b2bc` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuadBike * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b2b0 | — |
| stmt_0 | StmtNode | call | 0x32b2bc | 0 |
| expr_1 | ExprNode | None (ram, 0x779ddc, 8), (unique, 0x10000009, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b2bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x32b2bc | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b2bc | (ram, 0x779ddc, 8)((unique, 0x10000009, 8)) |  | (ram, 0x779ddc, 8), (unique, 0x10000009, 8) | inferred |
| 1 | 0x32b2bc | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x32b2bc | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b2b0\n0x79db40"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b2b0 | 0x79db40 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79db40\n0x79db43"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79db40 | 0x79db43 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuadBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x779ddc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetSuspension["ResetSuspension"]
    ResetSuspension_callee["ResetSuspension"]
    ResetSuspension -->|"call"| ResetSuspension_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ResetSuspension` | `CAutomobile` | `0x779ddc` | `0x32b2bc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8854a0` | — | — | INDIRECTION | No | Yes |
| `0x905ab8` | — | — | DATA | No | Yes |
| `0x93cdd8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32b2b0` | CAutomobile::ResetSuspension | CQuadBike::ResetSuspension | CQuadBike | UNCONDITIONAL_JUMP | No | Yes |

## Class Context: `CQuadBike`

```mermaid
classDiagram
    class CQuadBike {
        CAutomobile super_CAutomobile
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CQuadBike()
        CQuadBike()
        virtual ~CQuadBike()
        virtual ~CQuadBike()
        virtual SetupSuspensionLines()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93cba8`
