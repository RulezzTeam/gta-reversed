# Function: `ALCdevice_GetLatencyDefault`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3f9be8` |
| **Signature** | `ALint64 ALCdevice_GetLatencyDefault(ALCdevice * device)` |
| **Return Type** | `typedef ALint64 int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x3f9be8` .. `0x3f9bef` |

## Function Metadata

**Comment:**

ALc.c:1321
DWARF DIE: 211985
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3f9be8
 * Signature: ALint64 ALCdevice_GetLatencyDefault(ALCdevice * device)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: ALCdevice * | ALCdevice
 */

/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* ALc.c:1321
   DWARF DIE: 211985
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALint64 ALCdevice_GetLatencyDefault(ALCdevice *device)

{
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3f9be8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x3f9bec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| device | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| device | ALCdevice * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| device | ALCdevice * | (register, 0x4000, 8) |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3f9be8 | — |
| stmt_0 | StmtNode | assignment | 0x3f9be8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3f9bec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3f9be8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x3f9bec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9be8\n0x3f9bec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3f9be8 | 0x3f9bec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3f9be8\n0x3f9bef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3f9be8 | 0x3f9bef | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | device | ALCdevice * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x924798` | — | — | DATA | No | Yes |
| `0x924808` | — | — | DATA | No | Yes |
| `0x924a90` | — | — | DATA | No | Yes |
| `0x924b00` | — | — | DATA | No | Yes |
| `0x86c3a8` | — | — | INDIRECTION | No | Yes |
| `0x89db10` | — | — | DATA | No | Yes |
