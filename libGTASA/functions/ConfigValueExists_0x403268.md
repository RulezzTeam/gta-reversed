# Function: `ConfigValueExists`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403268` |
| **Signature** | `int ConfigValueExists(char * blockName, char * keyName)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x403268` .. `0x40328f` |

## Function Metadata

**Comment:**

alcConfig.c:312
DWARF DIE: 216beb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x403268
 * Signature: int ConfigValueExists(char * blockName, char * keyName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetConfigValue @ 0x4030d8 | (global)
 * TYPE: char * | char
 */

/* alcConfig.c:312
   DWARF DIE: 216beb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int ConfigValueExists(char *blockName,char *keyName)

{
  char *pcVar1;
  
                    /* Unresolved local var: char * val@[???] */
  pcVar1 = GetConfigValue(blockName,keyName,"");
  return (int)(*pcVar1 != '\0');
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x403278` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4030d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 1 | `0x403278` | **COPY** | `(unique, 0x1000000d, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 2 | `0x40327c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3 | `0x403280` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x40328c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x40328c` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | ? | — | 16 | 18 | 2 |
| blockName | (register, 0x4000, 8) | ? | — | 16 | 16 | 0 |
| keyName | (register, 0x4008, 8) | ? | — | 16 | 16 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blockName | char * | 1 |
| keyName | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x403268 | — |
| stmt_0 | StmtNode | call | 0x403278 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4030d8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x403278 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000d, 8) (const, 0x856ffd, 8) | — | — |
| stmt_4 | StmtNode | load | 0x40327c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x403280 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | return | 0x40328c | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x40328c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x403278 | (register, 0x4000, 8) = (ram, 0x4030d8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x1000000d, 8)) | (register, 0x4000, 8) | (ram, 0x4030d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x403278 | (unique, 0x1000000d, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000000d, 8) | (const, 0x856ffd, 8) | inferred |
| 2 | 0x40327c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 3 | 0x403280 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x40328c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x40328c | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x403268\n0x40328c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403268 | 0x40328c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x403268\n0x40328f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x403268 | 0x40328f | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blockName | char * |
| parameter | keyName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4030d8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConfigValueExists["ConfigValueExists"]
    GetConfigValue_callee["GetConfigValue"]
    ConfigValueExists -->|"call"| GetConfigValue_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetConfigValue` | `—` | `0x4030d8` | `0x403278` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c530` | — | — | INDIRECTION | No | Yes |
| `0x89e1b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | ConfigValueExists | — | WRITE | Yes | Yes |
