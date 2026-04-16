# Function: `Load`

> **Qualified Name:** `FxInterpInfoU255_c::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32f7a0` |
| **Signature** | `void Load(FxInterpInfoU255_c * this, u_native fileId)` |
| **Return Type** | `void` |
| **Namespace** | `FxInterpInfoU255_c` |
| **Class** | `FxInterpInfoU255_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32f7a0` .. `0x32f7af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32f7a0
 * Qualified namespace: FxInterpInfoU255_c
 * Class / struct (namespace): FxInterpInfoU255_c
 * Signature: void Load(FxInterpInfoU255_c * this, u_native fileId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Load @ 0x65afa4 | FxInterpInfoU255_c
 * TYPE: FxInterpInfoU255_c * | FxInterpInfoU255_c
 * TYPE: typedef u_native ulong | typedef u_native ulong
 */

void __thiscall FxInterpInfoU255_c::Load(FxInterpInfoU255_c *this,u_native fileId)

{
  Load(this,fileId);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32f7ac` | **CALL** | `` | `(ram, 0x65afa4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32f7ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| fileId | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxInterpInfoU255_c * | 1 |
| fileId | typedef u_native ulong | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32f7a0 | — |
| stmt_0 | StmtNode | call | 0x32f7ac | 0 |
| expr_1 | ExprNode | None (ram, 0x65afa4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32f7ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32f7ac | (ram, 0x65afa4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x65afa4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32f7ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f7a0\n0x32f7ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32f7a0 | 0x32f7ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32f7a0\n0x32f7af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32f7a0 | 0x32f7af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxInterpInfoU255_c * |
| parameter | fileId | typedef u_native ulong |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x65afa4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_caller["Load"]
    Load_caller --> Load
    Load_callee["Load"]
    Load -->|"call"| Load_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `FxInfoEmLife_c` | `0x53ac64` |
| `Load` | `FxInfoColourBright_c` | `0x53c3d4` |
| `Load` | `FxInfoUnderwater_c` | `0x53bbcc` |
| `Load` | `FxInfoColour_c` | `0x53bc40` |
| `Load` | `FxInfoTrail_c` | `0x53bf10` |
| `Load` | `FxInfoColourRange_c` | `0x53c280` |
| `Load` | `FxInfoSmoke_c` | `0x53c4c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Load` | `FxInterpInfoU255_c` | `0x65afa4` | `0x32f7ac` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ac68` | FxInfoEmLife_c::Load | FxInfoEmLife_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bbd0` | FxInfoUnderwater_c::Load | FxInfoUnderwater_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bc44` | FxInfoColour_c::Load | FxInfoColour_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bf14` | FxInfoTrail_c::Load | FxInfoTrail_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c284` | FxInfoColourRange_c::Load | FxInfoColourRange_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c3d8` | FxInfoColourBright_c::Load | FxInfoColourBright_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53c4c4` | FxInfoSmoke_c::Load | FxInfoSmoke_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | FxInterpInfoU255_c::Load | FxInterpInfoU255_c | DATA | Yes | Yes |

## Class Context: `FxInterpInfoU255_c`

```mermaid
classDiagram
    class FxInterpInfoU255_c {
        FxInterpInfo_c super_FxInterpInfo_c
        uint16 * * m_keys
        GetVal()
        FxInterpInfoU255_c()
        Load()
        FxInterpInfoU255_c()
        virtual ~FxInterpInfoU255_c()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ca48`
