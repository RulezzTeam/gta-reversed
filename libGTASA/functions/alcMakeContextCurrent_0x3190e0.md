# Function: `alcMakeContextCurrent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3190e0` |
| **Signature** | `ALCboolean alcMakeContextCurrent(ALCcontext * context)` |
| **Return Type** | `typedef ALCboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3190e0` .. `0x3190ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3190e0
 * Signature: ALCboolean alcMakeContextCurrent(ALCcontext * context)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alcMakeContextCurrent @ 0x3fce30 | (global)
 * TYPE: typedef ALCboolean uchar | typedef ALCboolean uchar
 * TYPE: ALCcontext * | ALCcontext
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */

ALCboolean alcMakeContextCurrent(ALCcontext *context)

{
  ALCboolean AVar1;
  
  AVar1 = alcMakeContextCurrent(context);
  return AVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3190ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3fce30, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3190ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x3190ec` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| context | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| context | ALCcontext * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| AVar1 | typedef ALCboolean uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3190e0 | — |
| stmt_0 | StmtNode | call | 0x3190ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x3fce30, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3190ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3190ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3190ec | (register, 0x4000, 1) = (ram, 0x3fce30, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3fce30, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3190ec | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x3190ec | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3190e0\n0x3190ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3190e0 | 0x3190ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3190e0\n0x3190ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3190e0 | 0x3190ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | context | ALCcontext * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3fce30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alcMakeContextCurrent["alcMakeContextCurrent"]
    Terminate_caller["Terminate"]
    Terminate_caller --> alcMakeContextCurrent
    InitOpenALListener_caller["InitOpenALListener"]
    InitOpenALListener_caller --> alcMakeContextCurrent
    alcMakeContextCurrent_callee["alcMakeContextCurrent"]
    alcMakeContextCurrent -->|"call"| alcMakeContextCurrent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Terminate` | `CAEAudioHardware` | `0x56cad4` |
| `InitOpenALListener` | `CAEAudioHardware` | `0x56c9f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alcMakeContextCurrent` | `—` | `0x3fce30` | `0x3190ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56ca28` | CAEAudioHardware::InitOpenALListener | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56cb7c` | CAEAudioHardware::Terminate | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | alcMakeContextCurrent | — | DATA | Yes | Yes |
