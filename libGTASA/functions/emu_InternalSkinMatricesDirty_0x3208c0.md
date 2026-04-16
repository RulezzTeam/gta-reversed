# Function: `emu_InternalSkinMatricesDirty`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3208c0` |
| **Signature** | `bool emu_InternalSkinMatricesDirty(void)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3208c0` .. `0x3208cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3208c0
 * Signature: bool emu_InternalSkinMatricesDirty(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_InternalSkinMatricesDirty @ 0x3549b4 | (global)
 * TYPE: bool | bool
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool emu_InternalSkinMatricesDirty(void)

{
  bool bVar1;
  
  bVar1 = emu_InternalSkinMatricesDirty();
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3208cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3549b4, 8)` | Direct function call |
| 1 | `0x3208cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 12 | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3208c0 | — |
| stmt_0 | StmtNode | call | 0x3208cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x3549b4, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3208cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3208cc | (register, 0x4000, 1) = (ram, 0x3549b4, 8)() | (register, 0x4000, 1) | (ram, 0x3549b4, 8) | inferred |
| 1 | 0x3208cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3208c0\n0x3208cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3208c0 | 0x3208cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3208c0\n0x3208cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3208c0 | 0x3208cf | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3549b4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    emu_InternalSkinMatricesDirty["emu_InternalSkinMatricesDirty"]
    Select_caller["Select"]
    Select_caller --> emu_InternalSkinMatricesDirty
    emu_InternalSkinMatricesDirty_callee["emu_InternalSkinMatricesDirty"]
    emu_InternalSkinMatricesDirty -->|"call"| emu_InternalSkinMatricesDirty_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Select` | `EmuShader` | `0x353578` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_InternalSkinMatricesDirty` | `—` | `0x3549b4` | `0x3208cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x35382c` | EmuShader::Select | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | emu_InternalSkinMatricesDirty | — | DATA | Yes | Yes |
