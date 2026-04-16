# Function: `SetupSuspensionLines`

> **Qualified Name:** `CQuadBike::SetupSuspensionLines`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79db34` |
| **Signature** | `void SetupSuspensionLines(CQuadBike * this)` |
| **Return Type** | `void` |
| **Namespace** | `CQuadBike` |
| **Class** | `CQuadBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x79db34` .. `0x79db3f` |

## Function Metadata

**Comment:**

QuadBike.cpp:69
DWARF DIE: 11762c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetupSuspensionLines(CQuadBike * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x79db34
 * Qualified namespace: CQuadBike
 * Class / struct (namespace): CQuadBike
 * Signature: void SetupSuspensionLines(CQuadBike * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupSuspensionLines @ 0x320de0 | CAutomobile
 * TYPE: CQuadBike * | CQuadBike
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* QuadBike.cpp:69
   DWARF DIE: 11762c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetupSuspensionLines(CQuadBike * this) */

void __thiscall CQuadBike::SetupSuspensionLines(CQuadBike *this)

{
  this->m_fSwingArmLength = 1.0;
  CAutomobile::SetupSuspensionLines(&this->super_CAutomobile);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x79db38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1 | `0x79db38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xbec, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x79db3c` | **CALL** | `` | `(ram, 0x320de0, 8), (unique, 0x10000011, 8)` | Direct function call |
| 3 | `0x79db3c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x79db3c` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 13 | 14 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CQuadBike * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x79db34 | — |
| stmt_0 | StmtNode | store | 0x79db38 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x79db38 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xbec, 8) | — | — |
| stmt_4 | StmtNode | call | 0x79db3c | 2 |
| expr_5 | ExprNode | None (ram, 0x320de0, 8), (unique, 0x10000011, 8) | — | — |
| stmt_6 | StmtNode | return | 0x79db3c | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79db3c | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x79db38 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 1 | 0x79db38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xbec, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xbec, 8) | inferred |
| 2 | 0x79db3c | (ram, 0x320de0, 8)((unique, 0x10000011, 8)) |  | (ram, 0x320de0, 8), (unique, 0x10000011, 8) | inferred |
| 3 | 0x79db3c | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x79db3c | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79db34\n0x79db3c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79db34 | 0x79db3c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x79db34\n0x79db3f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x79db34 | 0x79db3f | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CQuadBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320de0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetupSuspensionLines["SetupSuspensionLines"]
    CQuadBike_caller["CQuadBike"]
    CQuadBike_caller --> SetupSuspensionLines
    SetupSuspensionLines_callee["SetupSuspensionLines"]
    SetupSuspensionLines -->|"call"| SetupSuspensionLines_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CQuadBike` | `CQuadBike` | `0x79da18` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupSuspensionLines` | `CAutomobile` | `0x320de0` | `0x79db3c` | No | Yes | SetupSuspensionLines |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885498` | — | — | INDIRECTION | No | Yes |
| `0x905aa0` | — | — | DATA | No | Yes |
| `0x79da9c` | CQuadBike::CQuadBike | CQuadBike | COMPUTED_CALL | Yes | Yes |
| `0x93cd40` | — | — | DATA | No | Yes |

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
