# Function: `~EmuShader`

> **Qualified Name:** `EmuShader::~EmuShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3273e0` |
| **Signature** | `void ~EmuShader(EmuShader * this)` |
| **Return Type** | `void` |
| **Namespace** | `EmuShader` |
| **Class** | `EmuShader` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3273e0` .. `0x3273ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3273e0
 * Qualified namespace: EmuShader
 * Class / struct (namespace): EmuShader
 * Signature: void ~EmuShader(EmuShader * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~EmuShader @ 0x353f4c | EmuShader
 * TYPE: EmuShader * | EmuShader
 */

void __thiscall EmuShader::~EmuShader(EmuShader *this)

{
  ~EmuShader(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3273ec` | **CALL** | `` | `(ram, 0x353f4c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3273ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | EmuShader * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3273e0 | — |
| stmt_0 | StmtNode | call | 0x3273ec | 0 |
| expr_1 | ExprNode | None (ram, 0x353f4c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3273ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3273ec | (ram, 0x353f4c, 8)((register, 0x4000, 8)) |  | (ram, 0x353f4c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3273ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3273e0\n0x3273ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3273e0 | 0x3273ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3273e0\n0x3273ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3273e0 | 0x3273ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | EmuShader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x353f4c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _EmuShader["~EmuShader"]
    emu_CustomShaderDelete_caller["emu_CustomShaderDelete"]
    emu_CustomShaderDelete_caller --> _EmuShader
    _EmuShader_callee["~EmuShader"]
    _EmuShader -->|"call"| _EmuShader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_CustomShaderDelete` | `—` | `0x348044` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `~EmuShader` | `EmuShader` | `0x353f4c` | `0x3273ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x34805c` | emu_CustomShaderDelete | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | EmuShader::~EmuShader | EmuShader | DATA | Yes | Yes |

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

