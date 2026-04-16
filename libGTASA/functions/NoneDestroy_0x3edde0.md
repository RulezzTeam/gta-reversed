# Function: `NoneDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3edde0` |
| **Signature** | `ALvoid NoneDestroy(ALeffectState * State)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x3edde0` .. `0x3edde3` |

## Function Metadata

**Comment:**

alAuxEffectSlot.c:393
DWARF DIE: 2030a9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3edde0
 * Signature: ALvoid NoneDestroy(ALeffectState * State)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0xe3e728 | <EXTERNAL>
 * TYPE: ALeffectState * | ALeffectState
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alAuxEffectSlot.c:393
   DWARF DIE: 2030a9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALvoid NoneDestroy(ALeffectState *State)

{
  free(State);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32dd1c` | **CALL** | `` | `(ram, 0xe3e728, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32dd1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| State | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| State | ALeffectState * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32dd10 | — |
| stmt_0 | StmtNode | call | 0x32dd1c | 0 |
| expr_1 | ExprNode | None (ram, 0xe3e728, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32dd1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32dd1c | (ram, 0xe3e728, 8)((register, 0x4000, 8)) |  | (ram, 0xe3e728, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32dd1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32dd10\n0x3edde0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dd10 | 0x3edde0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3edde0\n0x3edde3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3edde0 | 0x3edde3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | State | ALeffectState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e728, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NoneDestroy["NoneDestroy"]
    alGenAuxiliaryEffectSlots_caller["alGenAuxiliaryEffectSlots"]
    alGenAuxiliaryEffectSlots_caller --> NoneDestroy
    alcOpenDevice_caller["alcOpenDevice"]
    alcOpenDevice_caller --> NoneDestroy
    free_callee["free"]
    NoneDestroy -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `alGenAuxiliaryEffectSlots` | `—` | `0x3eb9a8` |
| `alcOpenDevice` | `—` | `0x3fcff0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0xe3e728` | `0x32dd1c` | No | Yes | free |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c1a8` | — | — | INDIRECTION | No | Yes |
| `0x89d278` | — | — | DATA | No | Yes |
| `0x3eba64` | alGenAuxiliaryEffectSlots | — | DATA | No | Yes |
| `0x3ebc18` | alGenAuxiliaryEffectSlots | — | COMPUTED_CALL | Yes | Yes |
| `0x3eddd0` | NoneCreate | — | DATA | No | Yes |
| `0x3ed500` | InitializeEffect | — | DATA | No | Yes |
| `0x3fd914` | alcOpenDevice | — | DATA | No | Yes |
| `0x3fd960` | alcOpenDevice | — | COMPUTED_CALL | Yes | Yes |
| `0x3ec0b8` | InitEffectSlot | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32dd10` | <EXTERNAL>::free | NoneDestroy | — | UNCONDITIONAL_JUMP | No | Yes |
