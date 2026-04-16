# Function: `RecompileShaders`

> **Qualified Name:** `EmuShader::RecompileShaders`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326590` |
| **Signature** | `void RecompileShaders(void)` |
| **Return Type** | `void` |
| **Namespace** | `EmuShader` |
| **Class** | `EmuShader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326590` .. `0x32659f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326590
 * Qualified namespace: EmuShader
 * Class / struct (namespace): EmuShader
 * Signature: void RecompileShaders(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RecompileShaders @ 0x353d1c | EmuShader
 */

void EmuShader::RecompileShaders(void)

{
  RecompileShaders();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32659c` | **CALL** | `` | `(ram, 0x353d1c, 8)` | Direct function call |
| 1 | `0x32659c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326590 | — |
| stmt_0 | StmtNode | call | 0x32659c | 0 |
| expr_1 | ExprNode | None (ram, 0x353d1c, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32659c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32659c | (ram, 0x353d1c, 8)() |  | (ram, 0x353d1c, 8) | inferred |
| 1 | 0x32659c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326590\n0x32659c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326590 | 0x32659c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326590\n0x32659f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326590 | 0x32659f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x353d1c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RecompileShaders["RecompileShaders"]
    emu_DebugAlphaTestEnabled_caller["emu_DebugAlphaTestEnabled"]
    emu_DebugAlphaTestEnabled_caller --> RecompileShaders
    emu_DebugTexturingEnabled_caller["emu_DebugTexturingEnabled"]
    emu_DebugTexturingEnabled_caller --> RecompileShaders
    emu_DebugLightingEnabled_caller["emu_DebugLightingEnabled"]
    emu_DebugLightingEnabled_caller --> RecompileShaders
    RecompileShaders_callee["RecompileShaders"]
    RecompileShaders -->|"call"| RecompileShaders_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_DebugAlphaTestEnabled` | `—` | `0x348230` |
| `emu_DebugTexturingEnabled` | `—` | `0x348220` |
| `emu_DebugLightingEnabled` | `—` | `0x348210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RecompileShaders` | `EmuShader` | `0x353d1c` | `0x32659c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34821c` | emu_DebugLightingEnabled | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34822c` | emu_DebugTexturingEnabled | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x34823c` | emu_DebugAlphaTestEnabled | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | EmuShader::RecompileShaders | EmuShader | DATA | Yes | Yes |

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

