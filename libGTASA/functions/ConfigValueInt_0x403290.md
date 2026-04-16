# Function: `ConfigValueInt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403290` |
| **Signature** | `int ConfigValueInt(char * blockName, char * keyName, int * ret)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x403290` .. `0x4032db` |

## Function Metadata

**Comment:**

alcConfig.c:327
DWARF DIE: 216c36
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x403290
 * Signature: int ConfigValueInt(char * blockName, char * keyName, int * ret)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetConfigValue @ 0x4030d8 | (global)
 * CALLEE: strtol @ 0x329f00 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int * | int
 * TYPE: long | long
 */

/* alcConfig.c:327
   DWARF DIE: 216c36
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int ConfigValueInt(char *blockName,char *keyName,int *ret)

{
  char cVar1;
  char *__nptr;
  long lVar2;
  
                    /* Unresolved local var: char * val@[???] */
  __nptr = GetConfigValue(blockName,keyName,"");
  cVar1 = *__nptr;
  if (cVar1 != '\0') {
    lVar2 = strtol(__nptr,(char **)0x0,0);
    *ret = (int)lVar2;
  }
  return (uint)(cVar1 != '\0');
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4032a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4030d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 1 | `0x4032a8` | **COPY** | `(unique, 0x10000013, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 2 | `0x4032ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3 | `0x4032b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x4032b0` | **CBRANCH** | `` | `(ram, 0x4032cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4032bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f00, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 6 | `0x4032c0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 4)` | Store value to memory address |
| 7 | `0x4032c0` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x4032c8` | **BRANCH** | `` | `(ram, 0x4032d0, 1)` | Unconditional jump to target address |
| 9 | `0x4032d0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x31500, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x4032d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x4032d8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| blockName | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |
| keyName | (register, 0x4008, 8) | ? | — | 26 | 26 | 0 |
| ret | (register, 0x4010, 8) | ? | — | 38 | 38 | 0 |
| lVar2 | (register, 0x4000, 8) | ? | — | 36 | 75 | 39 |
| __nptr | (register, 0x4000, 8) | ? | — | 26 | 36 | 10 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 28 | 30 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blockName | char * | 1 |
| keyName | char * | 1 |
| ret | int * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x403290 | — |
| block_1 | BlockNode | B1 | 0x4032b4 | — |
| block_2 | BlockNode | B2 | 0x4032d0 | — |
| stmt_0 | StmtNode | call | 0x4032a8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4030d8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x4032a8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (const, 0x856ffd, 8) | — | — |
| stmt_4 | StmtNode | load | 0x4032ac | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4032b0 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x4032b0 | 4 |
| expr_9 | ExprNode | None (ram, 0x4032cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | call | 0x4032bc | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x329f00, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_12 | StmtNode | store | 0x4032c0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4032c0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x4032c8 | 8 |
| expr_17 | ExprNode | None (ram, 0x4032d0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4032d0 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | return | 0x4032d8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4032d8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4032a8 | (register, 0x4000, 8) = (ram, 0x4030d8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000013, 8)) | (register, 0x4000, 8) | (ram, 0x4030d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x4032a8 | (unique, 0x10000013, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000013, 8) | (const, 0x856ffd, 8) | inferred |
| 2 | 0x4032ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 3 | 0x4032b0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x4032b0 | if ((unique, 0x31500, 1)) goto (ram, 0x4032cc, 1) |  | (ram, 0x4032cc, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4032bc | (register, 0x4000, 8) = (ram, 0x329f00, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x329f00, 8), (register, 0x4000, 8), (const, 0x0, 8), (const,... | inferred |
| 6 | 0x4032c0 | *((register, 0x4010, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4000, 4) | exact |
| 7 | 0x4032c0 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 8 | 0x4032c8 | branch((ram, 0x4032d0, 1)) |  | (ram, 0x4032d0, 1) | inferred |
| 9 | 0x4032d0 | (register, 0x4000, 4) = int_zext((unique, 0x31500, 1)) | (register, 0x4000, 4) | (unique, 0x31500, 1) | inferred |
| 10 | 0x4032d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x4032d8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x403290\n0x4032b0"]
    BB1["Block 1\n0x4032b4\n0x4032c8"]
    BB2["Block 2\n0x4032d0\n0x4032d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403290 | 0x4032b0 | 0 | 2 |
| 1 | 0x4032b4 | 0x4032c8 | 1 | 1 |
| 2 | 0x4032d0 | 0x4032d8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x403290\n0x4032b3"]
    BB1["Block 1\n0x4032b4\n0x4032cb"]
    BB2["Block 2\n0x4032cc\n0x4032cf"]
    BB3["Block 3\n0x4032d0\n0x4032db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x403290 | 0x4032b3 | 9 |
| 1 | 0x4032b4 | 0x4032cb | 6 |
| 2 | 0x4032cc | 0x4032cf | 1 |
| 3 | 0x4032d0 | 0x4032db | 3 |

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
| parameter | ret | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4030d8, 8) |
| call_arg | callee: (ram, 0x329f00, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConfigValueInt["ConfigValueInt"]
    GetConfigValue_callee["GetConfigValue"]
    ConfigValueInt -->|"call"| GetConfigValue_callee
    strtol_callee["strtol"]
    ConfigValueInt -->|"call"| strtol_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetConfigValue` | `—` | `0x4030d8` | `0x4032a8` | No | No |  |
| `strtol` | `<EXTERNAL>` | `0x329f00` | `0x4032bc` | No | Yes | strtol |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c538` | — | — | INDIRECTION | No | Yes |
| `0x89e1d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ConfigValueInt | — | WRITE | Yes | Yes |
