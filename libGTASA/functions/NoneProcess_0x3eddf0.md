# Function: `NoneProcess`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eddf0` |
| **Signature** | `ALvoid NoneProcess(ALeffectState * State, ALuint SamplesToDo, ALfloat * SamplesIn, ALfloat[2048] * SamplesOut)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x3eddf0` .. `0x3eddf3` |

## Function Metadata

**Comment:**

alAuxEffectSlot.c:407
DWARF DIE: 20314e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eddf0
 * Signature: ALvoid NoneProcess(ALeffectState * State, ALuint SamplesToDo, ALfloat * SamplesIn, ALfloat[2048] * SamplesOut)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ALeffectState * | ALeffectState
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALfloat * | ALfloat
 * TYPE: ALfloat[2048] * | ALfloat[2048
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alAuxEffectSlot.c:407
   DWARF DIE: 20314e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALvoid NoneProcess(ALeffectState *State,ALuint SamplesToDo,ALfloat *SamplesIn,
                  ALfloat (*SamplesOut) [2048])

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3eddf0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| State | (register, 0x4000, 8) | ? | — | — | — | — |
| SamplesToDo | (register, 0x4008, 4) | ? | — | — | — | — |
| SamplesIn | (register, 0x4010, 8) | ? | — | — | — | — |
| SamplesOut | (register, 0x4018, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| State | ALeffectState * | 1 |
| SamplesToDo | typedef ALuint uint | 1 |
| SamplesIn | ALfloat * | 1 |
| SamplesOut | ALfloat[2048] * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3eddf0 | — |
| stmt_0 | StmtNode | return | 0x3eddf0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3eddf0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3eddf0\n0x3eddf0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3eddf0 | 0x3eddf0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3eddf0\n0x3eddf3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eddf0 | 0x3eddf3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | State | ALeffectState * |
| parameter | SamplesToDo | typedef ALuint uint |
| parameter | SamplesIn | ALfloat * |
| parameter | SamplesOut | ALfloat[2048] * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c1c0` | — | — | INDIRECTION | No | Yes |
| `0x89d2c0` | — | — | DATA | No | Yes |
| `0x3eba88` | alGenAuxiliaryEffectSlots | — | DATA | No | Yes |
| `0x3eddd4` | NoneCreate | — | DATA | No | Yes |
| `0x3ed504` | InitializeEffect | — | DATA | No | Yes |
| `0x3fd918` | alcOpenDevice | — | DATA | No | Yes |
| `0x3ec0bc` | InitEffectSlot | — | DATA | No | Yes |
