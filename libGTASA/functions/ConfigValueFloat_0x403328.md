# Function: `ConfigValueFloat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x403328` |
| **Signature** | `int ConfigValueFloat(char * blockName, char * keyName, float * ret)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x403328` .. `0x40336f` |

## Function Metadata

**Comment:**

alcConfig.c:345
DWARF DIE: 216cec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x403328
 * Signature: int ConfigValueFloat(char * blockName, char * keyName, float * ret)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetConfigValue @ 0x4030d8 | (global)
 * CALLEE: strtof @ 0x32cd60 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: float * | float
 */

/* alcConfig.c:345
   DWARF DIE: 216cec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int ConfigValueFloat(char *blockName,char *keyName,float *ret)

{
  char cVar1;
  char *__nptr;
  float fVar2;
  
                    /* Unresolved local var: char * val@[???] */
  __nptr = GetConfigValue(blockName,keyName,"");
  cVar1 = *__nptr;
  if (cVar1 != '\0') {
    fVar2 = strtof(__nptr,(char **)0x0);
    *ret = fVar2;
  }
  return (uint)(cVar1 != '\0');
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x403340` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x4030d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 1 | `0x403340` | **COPY** | `(unique, 0x10000013, 8)` | `(const, 0x856ffd, 8)` | Direct copy/assignment of a value |
| 2 | `0x403344` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 3 | `0x403348` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4 | `0x403348` | **CBRANCH** | `` | `(ram, 0x403360, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x403350` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32cd60, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 6 | `0x403358` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4)` | Store value to memory address |
| 7 | `0x40335c` | **BRANCH** | `` | `(ram, 0x403364, 1)` | Unconditional jump to target address |
| 8 | `0x403364` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(unique, 0x31500, 1)` | Zero-extend integer to a larger bit-width |
| 9 | `0x40336c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x40336c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| keyName | (register, 0x4008, 8) | ? | — | 26 | 26 | 0 |
| ret | (register, 0x4010, 8) | ? | — | 37 | 37 | 0 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 28 | 30 | 2 |
| __nptr | (register, 0x4000, 8) | ? | — | 26 | 34 | 8 |
| fVar2 | (register, 0x5000, 4) | ? | — | 34 | 37 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| blockName | char * | 1 |
| keyName | char * | 1 |
| ret | float * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 10

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x403328 | — |
| block_1 | BlockNode | B1 | 0x40334c | — |
| block_2 | BlockNode | B2 | 0x403364 | — |
| stmt_0 | StmtNode | call | 0x403340 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x4030d8, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | assignment | 0x403340 | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (const, 0x856ffd, 8) | — | — |
| stmt_4 | StmtNode | load | 0x403344 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x403348 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x403348 | 4 |
| expr_9 | ExprNode | None (ram, 0x403360, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | call | 0x403350 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0x32cd60, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | store | 0x403358 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x40335c | 7 |
| expr_15 | ExprNode | None (ram, 0x403364, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x403364 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | return | 0x40336c | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x40336c | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x403340 | (register, 0x4000, 8) = (ram, 0x4030d8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000013, 8)) | (register, 0x4000, 8) | (ram, 0x4030d8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x403340 | (unique, 0x10000013, 8) = copy((const, 0x856ffd, 8)) | (unique, 0x10000013, 8) | (const, 0x856ffd, 8) | inferred |
| 2 | 0x403344 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 3 | 0x403348 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x403348 | if ((unique, 0x31500, 1)) goto (ram, 0x403360, 1) |  | (ram, 0x403360, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x403350 | (register, 0x5000, 4) = (ram, 0x32cd60, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x5000, 4) | (ram, 0x32cd60, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x403358 | *((register, 0x4010, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x5000, 4) | exact |
| 7 | 0x40335c | branch((ram, 0x403364, 1)) |  | (ram, 0x403364, 1) | inferred |
| 8 | 0x403364 | (register, 0x4000, 4) = int_zext((unique, 0x31500, 1)) | (register, 0x4000, 4) | (unique, 0x31500, 1) | inferred |
| 9 | 0x40336c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x40336c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x403328\n0x403348"]
    BB1["Block 1\n0x40334c\n0x40335c"]
    BB2["Block 2\n0x403364\n0x40336c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x403328 | 0x403348 | 0 | 2 |
| 1 | 0x40334c | 0x40335c | 1 | 1 |
| 2 | 0x403364 | 0x40336c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x403328\n0x40334b"]
    BB1["Block 1\n0x40334c\n0x40335f"]
    BB2["Block 2\n0x403360\n0x403363"]
    BB3["Block 3\n0x403364\n0x40336f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x403328 | 0x40334b | 9 |
| 1 | 0x40334c | 0x40335f | 5 |
| 2 | 0x403360 | 0x403363 | 1 |
| 3 | 0x403364 | 0x40336f | 3 |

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
| parameter | ret | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4030d8, 8) |
| call_arg | callee: (ram, 0x32cd60, 8) |
| global_write | addr: (register, 0x4010, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConfigValueFloat["ConfigValueFloat"]
    GetConfigValue_callee["GetConfigValue"]
    ConfigValueFloat -->|"call"| GetConfigValue_callee
    strtof_callee["strtof"]
    ConfigValueFloat -->|"call"| strtof_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetConfigValue` | `—` | `0x4030d8` | `0x403340` | No | No |  |
| `strtof` | `<EXTERNAL>` | `0x32cd60` | `0x403350` | No | Yes | strtof |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86c548` | — | — | INDIRECTION | No | Yes |
| `0x89e218` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ConfigValueFloat | — | WRITE | Yes | Yes |
