# Function: `NoneDeviceUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3edde4` |
| **Signature** | `ALboolean NoneDeviceUpdate(ALeffectState * State, ALCdevice * Device)` |
| **Return Type** | `typedef ALboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x3edde4` .. `0x3eddeb` |

## Function Metadata

**Comment:**

alAuxEffectSlot.c:395
DWARF DIE: 2030d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3edde4
 * Signature: ALboolean NoneDeviceUpdate(ALeffectState * State, ALCdevice * Device)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ALCdevice * | ALCdevice
 * TYPE: ALeffectState * | ALeffectState
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alAuxEffectSlot.c:395
   DWARF DIE: 2030d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALboolean NoneDeviceUpdate(ALeffectState *State,ALCdevice *Device)

{
  return '\x01';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3edde8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x3edde8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Device | (register, 0x4008, 8) | ? | — | — | — | — |
| State | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Device | ALCdevice * | 1 |
| State | ALeffectState * | 1 |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3edde4 | — |
| stmt_0 | StmtNode | return | 0x3edde8 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3edde8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3edde8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x3edde8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3edde4\n0x3edde8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3edde4 | 0x3edde8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3edde4\n0x3eddeb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3edde4 | 0x3eddeb | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Device | ALCdevice * |
| parameter | State | ALeffectState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c1b0` | — | — | INDIRECTION | No | Yes |
| `0x89d290` | — | — | DATA | No | Yes |
| `0x3eba70` | alGenAuxiliaryEffectSlots | — | DATA | No | Yes |
| `0x3eddd0` | NoneCreate | — | DATA | No | Yes |
| `0x3ed500` | InitializeEffect | — | DATA | No | Yes |
| `0x3fd914` | alcOpenDevice | — | DATA | No | Yes |
| `0x3ec0b8` | InitEffectSlot | — | DATA | No | Yes |
