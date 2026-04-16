# Function: `GetFilename`

| Property | Value |
| -------- | ----- |
| **Address** | `0x651c68` |
| **Signature** | `char * GetFilename(char * pPath)` |
| **Return Type** | `char *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x651c68` .. `0x651c93` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:132
DWARF DIE: c021ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x651c68
 * Signature: char * GetFilename(char * pPath)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strrchr @ 0x328b80 | <EXTERNAL>
 * TYPE: char * | char
 */

/* FileLoader_overlay.cpp:132
   DWARF DIE: c021ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

char * GetFilename(char *pPath)

{
  char *pcVar1;
  
                    /* Unresolved local var: char * pLastSlash@[???] */
                    /* Begin: inline char * strrchr(char * s, int c)
                       Begin: inline char * __bionic_strrchr(char * s, int c) */
  pcVar1 = strrchr(pPath,0x5c);
  if (pcVar1 != (char *)0x0) {
    pPath = pcVar1 + 1;
  }
  return pPath;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x651c7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328b80, 8), (register, 0x4000, 8), (const, 0x5c, 4)` | Direct function call |
| 1 | `0x651c84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x651c88` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x651c88` | **PTRADD** | `(unique, 0x3c900, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x651c88` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x3c900, 8)` | Direct copy/assignment of a value |
| 5 | `0x651c88` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(register, 0x4000, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x651c90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPath | (unique, 0x3c900, 8) | ? | — | 39 | 47 | 8 |
| pPath | (unique, 0x3c900, 8) | ? | — | 38 | 47 | 9 |
| pPath | (register, 0x4000, 8) | ? | — | 19 | 47 | 28 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 19 | 38 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPath | char * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pPath | char * | (register, 0x4000, 8) |
| pcVar1 | char * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pPath | (unique, 0x3c900, 8) | 0x651c88 | COPY@0x651c88 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x651c68 | — |
| block_1 | BlockNode | B1 | 0x651c88 | — |
| block_2 | BlockNode | B2 | 0x651c88 | — |
| stmt_0 | StmtNode | call | 0x651c7c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x328b80, 8), (register, 0x4000, 8), (const, 0x5c... | — | — |
| stmt_2 | StmtNode | assignment | 0x651c84 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x651c88 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x651c88 | 3 |
| expr_7 | ExprNode | (unique, 0x3c900, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x651c88 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (unique, 0x3c900, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x651c88 | 5 |
| expr_11 | ExprNode | (unique, 0x3c900, 8) (register, 0x4000, 8), (unique, 0x3c900, 8) | — | — |
| stmt_12 | StmtNode | return | 0x651c90 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x651c7c | (register, 0x4000, 8) = (ram, 0x328b80, 8)((register, 0x4000, 8), (const, 0x5c, 4)) | (register, 0x4000, 8) | (ram, 0x328b80, 8), (register, 0x4000, 8), (const, 0x5c, 4) | inferred |
| 1 | 0x651c84 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x651c88 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 3 | 0x651c88 | (unique, 0x3c900, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x3c900, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 4 | 0x651c88 | (register, 0x4000, 8) = copy((unique, 0x3c900, 8)) | (register, 0x4000, 8) | (unique, 0x3c900, 8) | inferred |
| 5 | 0x651c88 | (unique, 0x3c900, 8) = phi((register, 0x4000, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (register, 0x4000, 8), (unique, 0x3c900, 8) | inferred |
| 6 | 0x651c90 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x651c68\n0x651c88"]
    BB1["Block 1\n0x651c88\n0x651c88"]
    BB2["Block 2\n0x651c88\n0x651c90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x651c68 | 0x651c88 | 0 | 2 |
| 1 | 0x651c88 | 0x651c88 | 1 | 1 |
| 2 | 0x651c88 | 0x651c90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x651c68\n0x651c93"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x651c68 | 0x651c93 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPath | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328b80, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetFilename["GetFilename"]
    strrchr_callee["strrchr"]
    GetFilename -->|"call"| strrchr_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strrchr` | `<EXTERNAL>` | `0x328b80` | `0x651c7c` | No | Yes | strrchr |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b370` | — | — | INDIRECTION | No | Yes |
| `0x8dbb70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | GetFilename | — | WRITE | Yes | Yes |
