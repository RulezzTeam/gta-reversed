# Function: `ConfigValueStr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3fe850` |
| **Signature** | `int ConfigValueStr(char * blockName, char * keyName, char * * ret)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x3fe850` .. `0x3fe88f` |

## Function Metadata

**Comment:**

alcConfig.c:318
DWARF DIE: 2149a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3fe850
 * Signature: int ConfigValueStr(char * blockName, char * keyName, char * * ret)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetConfigValue @ 0x4030d8 | (global)
 * TYPE: char * | char
 */

/* alcConfig.c:318
   DWARF DIE: 2149a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int ConfigValueStr(char *blockName,char *keyName,char **ret)

{
  char cVar1;
  char *pcVar2;
  
                    /* Unresolved local var: char * val@[???] */
  pcVar2 = GetConfigValue(blockName,keyName,"");
  cVar1 = *pcVar2;
  if (cVar1 != '\0') {
    *ret = pcVar2;
  }
  return (uint)(cVar1 != '\0');
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3fe868` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4030d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 1 | `0x3fe868` | **COPY** | `(unique, 0x1000000a, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 2 | `0x3fe86c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3 | `0x3fe870` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x3fe870` | **CBRANCH** | `` | `(ram, 0x3fe880, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3fe874` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 8)` | Store value to memory address |
| 6 | `0x3fe87c` | **BRANCH** | `` | `(ram, 0x3fe884, 1)` | Unconditional jump to target address |
| 7 | `0x3fe884` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x31500, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x3fe88c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 9 | `0x3fe88c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| blockName | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 26 | 33 | 7 |
| keyName | (register, 0x4008, 8) | ? | — | 26 | 26 | 0 |
| ret | (register, 0x4010, 8) | ? | — | 33 | 33 | 0 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 28 | 30 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blockName | char * | 1 |
| keyName | char * | 1 |
| ret | char * * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 8

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3fe850 | — |
| block_1 | BlockNode | B1 | 0x3fe874 | — |
| block_2 | BlockNode | B2 | 0x3fe884 | — |
| stmt_0 | StmtNode | call | 0x3fe868 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4030d8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x3fe868 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000a, 8) (const, 0x856ffd, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3fe86c | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3fe870 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x3fe870 | 4 |
| expr_9 | ExprNode | None (ram, 0x3fe880, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | store | 0x3fe874 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3fe87c | 6 |
| expr_13 | ExprNode | None (ram, 0x3fe884, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x3fe884 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | return | 0x3fe88c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3fe88c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3fe868 | (register, 0x4000, 8) = (ram, 0x4030d8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x1000000a, 8)) | (register, 0x4000, 8) | (ram, 0x4030d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x3fe868 | (unique, 0x1000000a, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x1000000a, 8) | (const, 0x856ffd, 8) | inferred |
| 2 | 0x3fe86c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 3 | 0x3fe870 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x3fe870 | if ((unique, 0x31500, 1)) goto (ram, 0x3fe880, 1) |  | (ram, 0x3fe880, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x3fe874 | *((register, 0x4010, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 8) | exact |
| 6 | 0x3fe87c | branch((ram, 0x3fe884, 1)) |  | (ram, 0x3fe884, 1) | inferred |
| 7 | 0x3fe884 | (register, 0x4000, 4) = int_zext((unique, 0x31500, 1)) | (register, 0x4000, 4) | (unique, 0x31500, 1) | inferred |
| 8 | 0x3fe88c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x3fe88c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3fe850\n0x3fe870"]
    BB1["Block 1\n0x3fe874\n0x3fe87c"]
    BB2["Block 2\n0x3fe884\n0x3fe88c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3fe850 | 0x3fe870 | 0 | 2 |
| 1 | 0x3fe874 | 0x3fe87c | 1 | 1 |
| 2 | 0x3fe884 | 0x3fe88c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3fe850\n0x3fe873"]
    BB1["Block 1\n0x3fe874\n0x3fe87f"]
    BB2["Block 2\n0x3fe880\n0x3fe883"]
    BB3["Block 3\n0x3fe884\n0x3fe88f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3fe850 | 0x3fe873 | 9 |
| 1 | 0x3fe874 | 0x3fe87f | 3 |
| 2 | 0x3fe880 | 0x3fe883 | 1 |
| 3 | 0x3fe884 | 0x3fe88f | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | blockName | char * |
| parameter | keyName | char * |
| parameter | ret | char * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4030d8, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConfigValueStr["ConfigValueStr"]
    GetConfigValue_callee["GetConfigValue"]
    ConfigValueStr -->|"call"| GetConfigValue_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetConfigValue` | `—` | `0x4030d8` | `0x3fe868` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c490` | — | — | INDIRECTION | No | Yes |
| `0x89dec0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ConfigValueStr | — | WRITE | Yes | Yes |
