# Function: `alcOpenDevice`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e780` |
| **Signature** | `ALCdevice * alcOpenDevice(ALCchar * deviceName)` |
| **Return Type** | `ALCdevice *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e780` .. `0x31e78f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e780
 * Signature: ALCdevice * alcOpenDevice(ALCchar * deviceName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alcOpenDevice @ 0x3fcff0 | (global)
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: ALCchar * | ALCchar
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */

ALCdevice * alcOpenDevice(ALCchar *deviceName)

{
  ALCdevice *pAVar1;
  
  pAVar1 = alcOpenDevice(deviceName);
  return pAVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e78c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3fcff0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e78c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| deviceName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deviceName | ALCchar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAVar1 | ALCdevice * | (register, 0x4000, 8) |
| deviceName | ALCchar * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e780 | — |
| stmt_0 | StmtNode | call | 0x31e78c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3fcff0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e78c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e78c | (register, 0x4000, 8) = (ram, 0x3fcff0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x3fcff0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e78c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e780\n0x31e78c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e780 | 0x31e78c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e780\n0x31e78f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e780 | 0x31e78f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deviceName | ALCchar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3fcff0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alcOpenDevice["alcOpenDevice"]
    InitOpenALListener_caller["InitOpenALListener"]
    InitOpenALListener_caller --> alcOpenDevice
    alcOpenDevice_callee["alcOpenDevice"]
    alcOpenDevice -->|"call"| alcOpenDevice_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitOpenALListener` | `CAEAudioHardware` | `0x56c9f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alcOpenDevice` | `—` | `0x3fcff0` | `0x31e78c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56ca10` | CAEAudioHardware::InitOpenALListener | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | alcOpenDevice | — | DATA | Yes | Yes |
