# Function: `ModulatorDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4037f0` |
| **Signature** | `ALvoid ModulatorDestroy(ALeffectState * effect)` |
| **Return Type** | `typedef ALvoid void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x4037f0` .. `0x4037f3` |

## Function Metadata

**Comment:**

alcModulator.c:118
DWARF DIE: 217233
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4037f0
 * Signature: ALvoid ModulatorDestroy(ALeffectState * effect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0xe3e728 | <EXTERNAL>
 * TYPE: ALeffectState * | ALeffectState
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* alcModulator.c:118
   DWARF DIE: 217233
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALvoid ModulatorDestroy(ALeffectState *effect)

{
  free(effect);
  return;
                    /* Unresolved local var: ALmodulatorState * state@[DW_OP_reg0(x0)] */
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
| effect | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | ALeffectState * | 1 |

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
    BB0["Block 0\n0x32dd10\n0x4037f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32dd10 | 0x4037f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4037f0\n0x4037f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4037f0 | 0x4037f3 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | ALeffectState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e728, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ModulatorDestroy["ModulatorDestroy"]
    InitializeEffect_caller["InitializeEffect"]
    InitializeEffect_caller --> ModulatorDestroy
    free_callee["free"]
    ModulatorDestroy -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitializeEffect` | `—` | `0x3ed3f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0xe3e728` | `0x32dd1c` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c578` | — | — | INDIRECTION | No | Yes |
| `0x89e2e0` | — | — | DATA | No | Yes |
| `0x3edfe0` | ModulatorCreate | — | DATA | No | Yes |
| `0x3ed6ec` | InitializeEffect | — | DATA | No | Yes |
| `0x3ed70c` | InitializeEffect | — | COMPUTED_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x32dd10` | <EXTERNAL>::free | ModulatorDestroy | — | UNCONDITIONAL_JUMP | No | Yes |
