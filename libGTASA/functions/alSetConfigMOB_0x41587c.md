# Function: `alSetConfigMOB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41587c` |
| **Signature** | `void alSetConfigMOB(MOB_ConfigKeyValue * keyValues)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x41587c` .. `0x41588b` |

## Function Metadata

**Comment:**

alConfigMob.c:52
DWARF DIE: 225454
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41587c
 * Signature: void alSetConfigMOB(MOB_ConfigKeyValue * keyValues)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: MOB_ConfigKeyValue * | MOB_ConfigKeyValue
 */

/* alConfigMob.c:52
   DWARF DIE: 225454
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void alSetConfigMOB(MOB_ConfigKeyValue *keyValues)

{
  g_mob_configGlobals.keyValues = keyValues;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x415884` | **COPY** | `(ram, 0xe3de50, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1 | `0x415888` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x415888` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| keyValues | (register, 0x4000, 8) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| keyValues | MOB_ConfigKeyValue * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41587c | — |
| stmt_0 | StmtNode | assignment | 0x415884 | 0 |
| expr_1 | ExprNode | (ram, 0xe3de50, 8) (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x415888 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x415888 | 2 |
| expr_5 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x415884 | (ram, 0xe3de50, 8) = copy((register, 0x4000, 8)) | (ram, 0xe3de50, 8) | (register, 0x4000, 8) | inferred |
| 1 | 0x415888 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x415888 | (ram, 0xe3de50, 8) = copy((ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41587c\n0x415888"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41587c | 0x415888 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x41587c\n0x41588b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41587c | 0x41588b | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | keyValues | MOB_ConfigKeyValue * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9235e8` | — | — | DATA | No | Yes |
| `0x86cac0` | — | — | INDIRECTION | No | Yes |
| `0x89faf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | alSetConfigMOB | — | DATA | Yes | Yes |
