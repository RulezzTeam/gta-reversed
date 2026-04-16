# Function: `alcDestroyContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3246d0` |
| **Signature** | `void alcDestroyContext(ALCcontext * context)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3246d0` .. `0x3246df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3246d0
 * Signature: void alcDestroyContext(ALCcontext * context)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alcDestroyContext @ 0x3fcb84 | (global)
 * TYPE: ALCcontext * | ALCcontext
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */

void alcDestroyContext(ALCcontext *context)

{
  alcDestroyContext(context);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3246dc` | **CALL** | `` | `(ram, 0x3fcb84, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3246dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| context | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| context | ALCcontext * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3246d0 | — |
| stmt_0 | StmtNode | call | 0x3246dc | 0 |
| expr_1 | ExprNode | None (ram, 0x3fcb84, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3246dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3246dc | (ram, 0x3fcb84, 8)((register, 0x4000, 8)) |  | (ram, 0x3fcb84, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3246dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3246d0\n0x3246dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3246d0 | 0x3246dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3246d0\n0x3246df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3246d0 | 0x3246df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | context | ALCcontext * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3fcb84, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alcDestroyContext["alcDestroyContext"]
    Terminate_caller["Terminate"]
    Terminate_caller --> alcDestroyContext
    alcDestroyContext_callee["alcDestroyContext"]
    alcDestroyContext -->|"call"| alcDestroyContext_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Terminate` | `CAEAudioHardware` | `0x56cad4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alcDestroyContext` | `—` | `0x3fcb84` | `0x3246dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56cb84` | CAEAudioHardware::Terminate | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | alcDestroyContext | — | DATA | Yes | Yes |
