# Function: `LoadingScreenLoadingFile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x651c94` |
| **Signature** | `void LoadingScreenLoadingFile(char * pFilename)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x651c94` .. `0x651ce7` |

## Function Metadata

**Comment:**

FileLoader_overlay.cpp:141
DWARF DIE: c02282
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x651c94
 * Signature: void LoadingScreenLoadingFile(char * pFilename)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strrchr @ 0x328b80 | <EXTERNAL>
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: LoadingScreen @ 0x3289c0 | (global)
 * TYPE: char * | char
 */

/* FileLoader_overlay.cpp:141
   DWARF DIE: c02282
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void LoadingScreenLoadingFile(char *pFilename)

{
  char *pcVar1;
  
                    /* Begin: inline char * GetFilename(char * pPath)
                       Unresolved local var: char * pLastSlash@[???]
                       Begin: inline char * strrchr(char * s, int c)
                       Begin: inline char * __bionic_strrchr(char * s, int c) */
  pcVar1 = strrchr(pFilename,0x5c);
  if (pcVar1 != (char *)0x0) {
    pFilename = pcVar1 + 1;
  }
  sprintf(gString,"Loading %s",pFilename);
  LoadingScreen("Loading the Game",gString,(char *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x651ca8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328b80, 8), (register, 0x4000, 8), (const, 0x5c, 4)` | Direct function call |
| 1 | `0x651cac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x651cb0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x651cb0` | **PTRADD** | `(unique, 0x3c900, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x651cb0` | **MULTIEQUAL** | `(unique, 0x3c900, 8)` | `(register, 0x4000, 8), (unique, 0x3c900, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x651cc8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000034, 8), (unique, 0x1000002c, 8),...` | Direct function call |
| 6 | `0x651cc8` | **COPY** | `(unique, 0x1000002c, 8)` | `(const, 0x857a00, 8)` | Direct copy/assignment of a value |
| 7 | `0x651cc8` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x651ce4` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x10000024, 8), (unique, 0x1000003c, 8),...` | Direct function call |
| 9 | `0x651ce4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 10 | `0x651ce4` | **COPY** | `(unique, 0x10000024, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 11 | `0x651ce4` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pFilename | (unique, 0x3c900, 8) | ? | — | 47 | 76 | 29 |
| pFilename | (unique, 0x3c900, 8) | ? | — | 32 | 76 | 44 |
| pFilename | (register, 0x4000, 8) | ? | — | 19 | 76 | 57 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 19 | 32 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pFilename | char * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pFilename | (unique, 0x3c900, 8) | 0x651cb0 | CALL@0x651cc8 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x651c94 | — |
| block_1 | BlockNode | B1 | 0x651cb0 | — |
| block_2 | BlockNode | B2 | 0x651cb0 | — |
| stmt_0 | StmtNode | call | 0x651ca8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x328b80, 8), (register, 0x4000, 8), (const, 0x5c... | — | — |
| stmt_2 | StmtNode | assignment | 0x651cac | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x651cb0 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x651cb0 | 3 |
| expr_7 | ExprNode | (unique, 0x3c900, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x651cb0 | 4 |
| expr_9 | ExprNode | (unique, 0x3c900, 8) (register, 0x4000, 8), (unique, 0x3c900, 8) | — | — |
| stmt_10 | StmtNode | call | 0x651cc8 | 5 |
| expr_11 | ExprNode | None (ram, 0x32ef30, 8), (unique, 0x10000034, 8), (unique, 0x1000002c, 8), (u... | — | — |
| stmt_12 | StmtNode | assignment | 0x651cc8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002c, 8) (const, 0x857a00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x651cc8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x651ce4 | 8 |
| expr_17 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x10000024, 8), (unique, 0x1000003c, 8), (c... | — | — |
| stmt_18 | StmtNode | return | 0x651ce4 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x651ce4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000024, 8) (const, 0x850261, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x651ce4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0xcc0ce8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x651ca8 | (register, 0x4000, 8) = (ram, 0x328b80, 8)((register, 0x4000, 8), (const, 0x5c, 4)) | (register, 0x4000, 8) | (ram, 0x328b80, 8), (register, 0x4000, 8), (const, 0x5c, 4) | inferred |
| 1 | 0x651cac | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x651cb0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 3 | 0x651cb0 | (unique, 0x3c900, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x3c900, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 4 | 0x651cb0 | (unique, 0x3c900, 8) = phi((register, 0x4000, 8), (unique, 0x3c900, 8)) | (unique, 0x3c900, 8) | (register, 0x4000, 8), (unique, 0x3c900, 8) | inferred |
| 5 | 0x651cc8 | (ram, 0x32ef30, 8)((unique, 0x10000034, 8), (unique, 0x1000002c, 8), (unique, 0x3c900, 8)) |  | (ram, 0x32ef30, 8), (unique, 0x10000034, 8), (unique, 0x1000002c, 8... | inferred |
| 6 | 0x651cc8 | (unique, 0x1000002c, 8) = copy((const, 0x857a00, 8)) | (unique, 0x1000002c, 8) | (const, 0x857a00, 8) | inferred |
| 7 | 0x651cc8 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 8 | 0x651ce4 | (ram, 0x3289c0, 8)((unique, 0x10000024, 8), (unique, 0x1000003c, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x10000024, 8), (unique, 0x1000003c, 8... | inferred |
| 9 | 0x651ce4 | return  |  | (const, 0x0, 8) | inferred |
| 10 | 0x651ce4 | (unique, 0x10000024, 8) = copy((const, 0x850261, 8)) | (unique, 0x10000024, 8) | (const, 0x850261, 8) | inferred |
| 11 | 0x651ce4 | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x651c94\n0x651cb0"]
    BB1["Block 1\n0x651cb0\n0x651cb0"]
    BB2["Block 2\n0x651cb0\n0x651ce4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x651c94 | 0x651cb0 | 0 | 2 |
| 1 | 0x651cb0 | 0x651cb0 | 1 | 1 |
| 2 | 0x651cb0 | 0x651ce4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 2 | **Edges:** 1

```mermaid
flowchart TD
    BB0["Block 0\n0x651c94\n0x651cc7"]
    BB1["Block 1\n0x651cc8\n0x651ce7"]
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x651c94 | 0x651cc7 | 13 |
| 1 | 0x651cc8 | 0x651ce7 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pFilename | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328b80, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x3289c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadingScreenLoadingFile["LoadingScreenLoadingFile"]
    strrchr_callee["strrchr"]
    LoadingScreenLoadingFile -->|"call"| strrchr_callee
    sprintf_callee["sprintf"]
    LoadingScreenLoadingFile -->|"call"| sprintf_callee
    LoadingScreen_callee["LoadingScreen"]
    LoadingScreenLoadingFile -->|"call"| LoadingScreen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strrchr` | `<EXTERNAL>` | `0x328b80` | `0x651ca8` | No | Yes | strrchr |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x651cc8` | No | Yes | sprintf |
| `LoadingScreen` | `—` | `0x3289c0` | `0x651ce4` | No | Yes | LoadingScreen |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b378` | — | — | INDIRECTION | No | Yes |
| `0x8dbb90` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | LoadingScreenLoadingFile | — | WRITE | Yes | Yes |
