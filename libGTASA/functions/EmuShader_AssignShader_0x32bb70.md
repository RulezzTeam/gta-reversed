# Function: `AssignShader`

> **Qualified Name:** `EmuShader::AssignShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bb70` |
| **Signature** | `void AssignShader(bool hasNormals)` |
| **Return Type** | `void` |
| **Namespace** | `EmuShader` |
| **Class** | `EmuShader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bb70` .. `0x32bb7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bb70
 * Qualified namespace: EmuShader
 * Class / struct (namespace): EmuShader
 * Signature: void AssignShader(bool hasNormals)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AssignShader @ 0x352d60 | EmuShader
 * TYPE: bool | bool
 */

void EmuShader::AssignShader(bool hasNormals)

{
  AssignShader(hasNormals);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bb7c` | **CALL** | `` | `(ram, 0x352d60, 8), (register, 0x4000, 1)` | Direct function call |
| 1 | `0x32bb7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| hasNormals | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| hasNormals | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bb70 | — |
| stmt_0 | StmtNode | call | 0x32bb7c | 0 |
| expr_1 | ExprNode | None (ram, 0x352d60, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | return | 0x32bb7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bb7c | (ram, 0x352d60, 8)((register, 0x4000, 1)) |  | (ram, 0x352d60, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x32bb7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bb70\n0x32bb7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bb70 | 0x32bb7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bb70\n0x32bb7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bb70 | 0x32bb7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | hasNormals | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x352d60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AssignShader["AssignShader"]
    emu_glEnd_caller["emu_glEnd"]
    emu_glEnd_caller --> AssignShader
    SetupDrawState_caller["SetupDrawState"]
    SetupDrawState_caller --> AssignShader
    AssignShader_callee["AssignShader"]
    AssignShader -->|"call"| AssignShader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_glEnd` | `—` | `0x348734` |
| `SetupDrawState` | `ArrayState` | `0x350ac8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AssignShader` | `EmuShader` | `0x352d60` | `0x32bb7c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34885c` | emu_glEnd | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x350bbc` | ArrayState::SetupDrawState | ArrayState | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | EmuShader::AssignShader | EmuShader | DATA | Yes | Yes |

## Class Context: `EmuShader`

```mermaid
classDiagram
    class EmuShader {
        RQShader * shader
        bool ownsShader
        uint programFlags
        uint pCodeHash
        uint vCodeHash
        EmuShader()
        RecompileShaders()
        ~EmuShader()
        AssignShader()
        AssignShader()
    }
    note "No inheritance relations found"
```

