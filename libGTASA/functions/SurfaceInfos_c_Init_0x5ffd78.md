# Function: `Init`

> **Qualified Name:** `SurfaceInfos_c::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ffd78` |
| **Signature** | `void Init(SurfaceInfos_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `SurfaceInfos_c` |
| **Class** | `SurfaceInfos_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x5ffd78` .. `0x5ffdb7` |

## Function Metadata

**Comment:**

SurfaceTable.cpp:63
DWARF DIE: aa1bc0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Init(SurfaceInfos_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ffd78
 * Qualified namespace: SurfaceInfos_c
 * Class / struct (namespace): SurfaceInfos_c
 * Signature: void Init(SurfaceInfos_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: LoadAdhesiveLimits @ 0x5ffdb8 | SurfaceInfos_c
 * CALLEE: LoadSurfaceInfos @ 0x5fff7c | SurfaceInfos_c
 * CALLEE: LoadSurfaceAudioInfos @ 0x600588 | SurfaceInfos_c
 * TYPE: SurfaceInfos_c * | SurfaceInfos_c
 */

/* SurfaceTable.cpp:63
   DWARF DIE: aa1bc0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Init(SurfaceInfos_c * this) */

void __thiscall SurfaceInfos_c::Init(SurfaceInfos_c *this)

{
  memset(this->m_surfaceInfos,0,0x9cc);
  LoadAdhesiveLimits(this);
  LoadSurfaceInfos(this);
  LoadSurfaceAudioInfos(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ffd88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5ffd94` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 2 | `0x5ffd9c` | **CALL** | `` | `(ram, 0x5ffdb8, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x5ffda4` | **CALL** | `` | `(ram, 0x5fff7c, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x5ffdb4` | **CALL** | `` | `(ram, 0x600588, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x5ffdb4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 31 | 96 | 65 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SurfaceInfos_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 4

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ffd78 | — |
| stmt_0 | StmtNode | assignment | 0x5ffd88 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5ffd94 | 1 |
| expr_3 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x9cc... | — | — |
| stmt_4 | StmtNode | call | 0x5ffd9c | 2 |
| expr_5 | ExprNode | None (ram, 0x5ffdb8, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | call | 0x5ffda4 | 3 |
| expr_7 | ExprNode | None (ram, 0x5fff7c, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | call | 0x5ffdb4 | 4 |
| expr_9 | ExprNode | None (ram, 0x600588, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | return | 0x5ffdb4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ffd88 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 1 | 0x5ffd94 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x9cc, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 2 | 0x5ffd9c | (ram, 0x5ffdb8, 8)((register, 0x4000, 8)) |  | (ram, 0x5ffdb8, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x5ffda4 | (ram, 0x5fff7c, 8)((register, 0x4000, 8)) |  | (ram, 0x5fff7c, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x5ffdb4 | (ram, 0x600588, 8)((register, 0x4000, 8)) |  | (ram, 0x600588, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x5ffdb4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ffd78\n0x5ffdb4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ffd78 | 0x5ffdb4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ffd78\n0x5ffdb7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ffd78 | 0x5ffdb7 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SurfaceInfos_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x5ffdb8, 8) |
| call_arg | callee: (ram, 0x5fff7c, 8) |
| call_arg | callee: (ram, 0x600588, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    memset_callee["memset"]
    Init -->|"call"| memset_callee
    LoadAdhesiveLimits_callee["LoadAdhesiveLimits"]
    Init -->|"call"| LoadAdhesiveLimits_callee
    LoadSurfaceInfos_callee["LoadSurfaceInfos"]
    Init -->|"call"| LoadSurfaceInfos_callee
    LoadSurfaceAudioInfos_callee["LoadSurfaceAudioInfos"]
    Init -->|"call"| LoadSurfaceAudioInfos_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `SurfaceInfos_c` | `0x31b3d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x5ffd94` | No | Yes | memset |
| `LoadAdhesiveLimits` | `SurfaceInfos_c` | `0x5ffdb8` | `0x5ffd9c` | No | No |  |
| `LoadSurfaceInfos` | `SurfaceInfos_c` | `0x5fff7c` | `0x5ffda4` | No | No |  |
| `LoadSurfaceAudioInfos` | `SurfaceInfos_c` | `0x600588` | `0x5ffdb4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ea98` | — | — | DATA | No | Yes |
| `0x31b3dc` | SurfaceInfos_c::Init | SurfaceInfos_c | COMPUTED_CALL | Yes | Yes |
| `0x879778` | — | — | INDIRECTION | No | Yes |
| `0x8d4058` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SurfaceInfos_c::Init | SurfaceInfos_c | WRITE | Yes | Yes |

## Class Context: `SurfaceInfos_c`

```mermaid
classDiagram
    class SurfaceInfos_c {
        float[36] m_adhesiveLimitTable
        SurfaceInfo_t[209] m_surfaceInfos
        IsSoftLanding()
        CreatesWheelGrass()
        GetAdhesionGroup()
        Init()
        GetRoughness()
    }
    note "No inheritance relations found"
```

