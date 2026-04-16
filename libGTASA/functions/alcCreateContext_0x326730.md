# Function: `alcCreateContext`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326730` |
| **Signature** | `ALCcontext * alcCreateContext(ALCdevice * device, ALCint * attrList)` |
| **Return Type** | `ALCcontext *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326730` .. `0x32673f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326730
 * Signature: ALCcontext * alcCreateContext(ALCdevice * device, ALCint * attrList)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alcCreateContext @ 0x3fb588 | (global)
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: ALCint * | ALCint
 * TYPE: ALCcontext * | ALCcontext
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */

ALCcontext * alcCreateContext(ALCdevice *device,ALCint *attrList)

{
  ALCcontext *pAVar1;
  
  pAVar1 = alcCreateContext(device,attrList);
  return pAVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32673c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3fb588, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32673c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| device | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| attrList | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pAVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |
| attrList | ALCint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| device | ALCdevice * | (register, 0x4000, 8) |
| pAVar1 | ALCcontext * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326730 | — |
| stmt_0 | StmtNode | call | 0x32673c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3fb588, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32673c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32673c | (register, 0x4000, 8) = (ram, 0x3fb588, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3fb588, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32673c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326730\n0x32673c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326730 | 0x32673c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326730\n0x32673f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326730 | 0x32673f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |
| parameter | attrList | ALCint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3fb588, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alcCreateContext["alcCreateContext"]
    InitOpenALListener_caller["InitOpenALListener"]
    InitOpenALListener_caller --> alcCreateContext
    alcCreateContext_callee["alcCreateContext"]
    alcCreateContext -->|"call"| alcCreateContext_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitOpenALListener` | `CAEAudioHardware` | `0x56c9f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alcCreateContext` | `—` | `0x3fb588` | `0x32673c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56ca20` | CAEAudioHardware::InitOpenALListener | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | alcCreateContext | — | DATA | Yes | Yes |
