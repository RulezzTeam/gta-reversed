# Function: `strdup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3cdd4c` |
| **Signature** | `char * strdup(char * src)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x3cdd4c` .. `0x3cdd87` |

## Function Metadata

**Comment:**

compat.c:50
DWARF DIE: 1eedf3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3cdd4c
 * Signature: char * strdup(char * src)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* compat.c:50
   DWARF DIE: 1eedf3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * strdup(char *src)

{
  size_t sVar1;
  char *pcVar2;
  
                    /* Unresolved local var: char * dest@[???] */
  sVar1 = strlen(src);
  pcVar2 = malloc(sVar1 + 1);
  if (pcVar2 != (char *)0x0) {
    pcVar2 = strcpy(pcVar2,src);
    return pcVar2;
  }
  return (char *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3cdd5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3cdd60` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Integer addition |
| 2 | `0x3cdd64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (unique, 0x23700, 8)` | Direct function call |
| 3 | `0x3cdd68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3cdd68` | **CBRANCH** | `` | `(ram, 0x3cdd7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3cdd78` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x3cdd78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 7 | `0x3cdd84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 8 | `0x3cdd84` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| src | (register, 0x4000, 8) | ? | — | 18 | 40 | 22 |
| sVar1 | (register, 0x4000, 8) | ? | — | 18 | 22 | 4 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 27 | 40 | 13 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 40 | 41 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| src | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| src | char * | (register, 0x4000, 8) |
| sVar1 | typedef size_t ulong | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |
| pcVar2 | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3cdd4c | — |
| block_1 | BlockNode | B1 | 0x3cdd7c | — |
| block_2 | BlockNode | B2 | 0x3cdd6c | — |
| stmt_0 | StmtNode | call | 0x3cdd5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x322d40, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3cdd60 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_4 | StmtNode | call | 0x3cdd64 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (unique, 0x23700, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3cdd68 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3cdd68 | 4 |
| expr_9 | ExprNode | None (ram, 0x3cdd7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x3cdd78 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_12 | StmtNode | return | 0x3cdd78 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | return | 0x3cdd84 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3cdd84 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3cdd5c | (register, 0x4000, 8) = (ram, 0x322d40, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x322d40, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3cdd60 | (unique, 0x23700, 8) = (register, 0x4000, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1, 8) | exact |
| 2 | 0x3cdd64 | (register, 0x4000, 8) = (ram, 0x324150, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (unique, 0x23700, 8) | inferred |
| 3 | 0x3cdd68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3cdd68 | if ((unique, 0x31600, 1)) goto (ram, 0x3cdd7c, 1) |  | (ram, 0x3cdd7c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3cdd78 | (register, 0x4000, 8) = (ram, 0x32b850, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32b850, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x3cdd78 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x3cdd84 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x3cdd84 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdd4c\n0x3cdd68"]
    BB1["Block 1\n0x3cdd7c\n0x3cdd84"]
    BB2["Block 2\n0x3cdd6c\n0x3cdd78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3cdd4c | 0x3cdd68 | 0 | 2 |
| 1 | 0x3cdd7c | 0x3cdd84 | 1 | 0 |
| 2 | 0x3cdd6c | 0x3cdd78 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3cdd4c\n0x3cdd6b"]
    BB1["Block 1\n0x3cdd6c\n0x3cdd7b"]
    BB2["Block 2\n0x3cdd7c\n0x3cdd87"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3cdd4c | 0x3cdd6b | 8 |
| 1 | 0x3cdd6c | 0x3cdd7b | 4 |
| 2 | 0x3cdd7c | 0x3cdd87 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | src | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322d40, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x32b850, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    strdup["strdup"]
    strdup_caller["strdup"]
    strdup_caller --> strdup
    strlen_callee["strlen"]
    strdup -->|"call"| strlen_callee
    malloc_callee["malloc"]
    strdup -->|"call"| malloc_callee
    strcpy_callee["strcpy"]
    strdup -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `strdup` | `—` | `0x31a9a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strlen` | `<EXTERNAL>` | `0x322d40` | `0x3cdd5c` | No | Yes | strlen |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x3cdd64` | No | Yes | malloc |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x3cdd78` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e580` | — | — | DATA | No | Yes |
| `0x31a9ac` | strdup | — | COMPUTED_CALL | Yes | Yes |
| `0x86b870` | — | — | INDIRECTION | No | Yes |
| `0x89abe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | strdup | — | WRITE | Yes | Yes |
