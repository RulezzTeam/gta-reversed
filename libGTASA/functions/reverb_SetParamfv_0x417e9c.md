# Function: `reverb_SetParamfv`

| Property | Value |
| -------- | ----- |
| **Address** | `0x417e9c` |
| **Signature** | `void reverb_SetParamfv(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * vals)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x417e9c` .. `0x417ea3` |

## Function Metadata

**Comment:**

alEffect.c:830
DWARF DIE: 227a91
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x417e9c
 * Signature: void reverb_SetParamfv(ALeffect * effect, ALCcontext * context, ALenum param, ALfloat * vals)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: reverb_SetParamf @ 0x417a44 | (global)
 * TYPE: ALeffect * | ALeffect
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: ALfloat * | ALfloat
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:830
   DWARF DIE: 227a91
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void reverb_SetParamfv(ALeffect *effect,ALCcontext *context,ALenum param,ALfloat *vals)

{
  reverb_SetParamf(effect,context,param,*vals);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x417e9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 1 | `0x417ea0` | **CALL** | `` | `(ram, 0x417a44, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 2 | `0x417ea0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| effect | (register, 0x4000, 8) | ? | — | 6 | 6 | 0 |
| context | (register, 0x4008, 8) | ? | — | 6 | 6 | 0 |
| param | (register, 0x4010, 4) | ? | — | 6 | 6 | 0 |
| vals | (register, 0x4018, 8) | ? | — | 1 | 1 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | ALeffect * | 1 |
| context | ALCcontext * | 1 |
| param | typedef ALenum int | 1 |
| vals | ALfloat * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x417e9c | — |
| stmt_0 | StmtNode | load | 0x417e9c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_2 | StmtNode | call | 0x417ea0 | 1 |
| expr_3 | ExprNode | None (ram, 0x417a44, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_4 | StmtNode | return | 0x417ea0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x417e9c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 1 | 0x417ea0 | (ram, 0x417a44, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x5000, 4)) |  | (ram, 0x417a44, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 2 | 0x417ea0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x417e9c\n0x417ea0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x417e9c | 0x417ea0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x417e9c\n0x417ea3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x417e9c | 0x417ea3 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | ALeffect * |
| parameter | context | ALCcontext * |
| parameter | param | typedef ALenum int |
| parameter | vals | ALfloat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x417a44, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    reverb_SetParamfv["reverb_SetParamfv"]
    reverb_SetParamf_callee["reverb_SetParamf"]
    reverb_SetParamfv -->|"call"| reverb_SetParamf_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `reverb_SetParamf` | `—` | `0x417a44` | `0x417ea0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cbc0` | — | — | INDIRECTION | No | Yes |
| `0x89fef0` | — | — | DATA | No | Yes |
| `0x40685c` | LoadReverbPreset | — | DATA | No | No |
| `0x405e88` | alEffecti | — | DATA | No | No |
