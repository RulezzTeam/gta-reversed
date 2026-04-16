# Function: `NoneUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eddec` |
| **Signature** | `ALvoid NoneUpdate(ALeffectState * State, ALCdevice * Device, ALeffectslot * Slot)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x3eddec` .. `0x3eddef` |

## Function Metadata

**Comment:**

alAuxEffectSlot.c:401
DWARF DIE: 203109
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eddec
 * Signature: ALvoid NoneUpdate(ALeffectState * State, ALCdevice * Device, ALeffectslot * Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ALeffectState * | ALeffectState
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: ALeffectslot * | ALeffectslot
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alAuxEffectSlot.c:401
   DWARF DIE: 203109
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALvoid NoneUpdate(ALeffectState *State,ALCdevice *Device,ALeffectslot *Slot)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3eddec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| State | (register, 0x4000, 8) | ? | — | — | — | — |
| Device | (register, 0x4008, 8) | ? | — | — | — | — |
| Slot | (register, 0x4010, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| State | ALeffectState * | 1 |
| Device | ALCdevice * | 1 |
| Slot | ALeffectslot * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3eddec | — |
| stmt_0 | StmtNode | return | 0x3eddec | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3eddec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3eddec\n0x3eddec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3eddec | 0x3eddec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3eddec\n0x3eddef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eddec | 0x3eddef | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | State | ALeffectState * |
| parameter | Device | ALCdevice * |
| parameter | Slot | ALeffectslot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c1b8` | — | — | INDIRECTION | No | Yes |
| `0x89d2a8` | — | — | DATA | No | Yes |
| `0x3eba7c` | alGenAuxiliaryEffectSlots | — | DATA | No | Yes |
| `0x3eddd4` | NoneCreate | — | DATA | No | Yes |
| `0x3ed504` | InitializeEffect | — | DATA | No | Yes |
| `0x3fd918` | alcOpenDevice | — | DATA | No | Yes |
| `0x3ec0bc` | InitEffectSlot | — | DATA | No | Yes |
