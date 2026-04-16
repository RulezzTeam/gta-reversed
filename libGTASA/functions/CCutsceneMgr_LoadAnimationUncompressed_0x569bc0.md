# Function: `LoadAnimationUncompressed`

> **Qualified Name:** `CCutsceneMgr::LoadAnimationUncompressed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x569bc0` |
| **Signature** | `void LoadAnimationUncompressed(char * pAnimName)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x569bc0` .. `0x569c0f` |

## Function Metadata

**Comment:**

CutsceneMgr.cpp:81
DWARF DIE: 852981
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x569bc0
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void LoadAnimationUncompressed(char * pAnimName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: char * | char
 */

/* CutsceneMgr.cpp:81
   DWARF DIE: 852981
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::LoadAnimationUncompressed(char *pAnimName)

{
  long lVar1;
  
  strcpy(ms_aUncompressedCutsceneAnims[ms_numUncompressedCutsceneAnims],pAnimName);
  lVar1 = (long)ms_numUncompressedCutsceneAnims;
  ms_numUncompressedCutsceneAnims = (int32)(lVar1 + 1);
  ms_aUncompressedCutsceneAnims[lVar1 + 1][0] = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x569be0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xd44aa4, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x569be8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xd449a4, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x569be8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000009, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x569bec` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10000031, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x569bec` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x569bec` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 6 | `0x569bf0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd44aa4, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x569bf8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 8 | `0x569bfc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x569c04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000029, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x569c04` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(register, 0x4040, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x569c04` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0xd449a4, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x569c04` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000011, 8), (unique, 0x23700, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x569c04` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x569c0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 15 | `0x569c0c` | **COPY** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | ? | — | 42 | 52 | 10 |
| pAnimName | (register, 0x4000, 8) | ? | — | 39 | 39 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAnimName | char * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 34 | Edges: 33

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x569bc0 | — |
| stmt_0 | StmtNode | assignment | 0x569be0 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0xd44aa4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x569be8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xd449a4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x569be8 | 2 |
| expr_5 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000009, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_6 | StmtNode | call | 0x569bec | 3 |
| expr_7 | ExprNode | None (ram, 0x32b850, 8), (unique, 0x10000031, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x569bec | 4 |
| expr_9 | ExprNode | (ram, 0xd44aa4, 4) (ram, 0xd44aa4, 4), (const, 0x27, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x569bec | 5 |
| expr_11 | ExprNode | (unique, 0x10000031, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x569bf0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (ram, 0xd44aa4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x569bf8 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x569bfc | 8 |
| expr_17 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | store | 0x569c04 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000029, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x569c04 | 10 |
| expr_21 | ExprNode | (ram, 0xd44aa4, 4) (register, 0x4040, 4), (const, 0x41, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x569c04 | 11 |
| expr_23 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0xd449a4, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x569c04 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000011, 8), (unique, 0x23700, 8), (const, 0x... | — | — |
| stmt_26 | StmtNode | assignment | 0x569c04 | 13 |
| expr_27 | ExprNode | (unique, 0x10000029, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x569c0c | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x569c0c | 15 |
| expr_31 | ExprNode | (ram, 0xd44aa4, 4) (ram, 0xd44aa4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x569be0 | (register, 0x4048, 8) = int_sext((ram, 0xd44aa4, 4)) | (register, 0x4048, 8) | (ram, 0xd44aa4, 4) | inferred |
| 1 | 0x569be8 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xd449a4, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xd449a4, 8) | inferred |
| 2 | 0x569be8 | (unique, 0x24100, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x10000009, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 3 | 0x569bec | (ram, 0x32b850, 8)((unique, 0x10000031, 8), (register, 0x4000, 8)) |  | (ram, 0x32b850, 8), (unique, 0x10000031, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x569bec | (ram, 0xd44aa4, 4) = indirect((ram, 0xd44aa4, 4), (const, 0x27, 4)) | (ram, 0xd44aa4, 4) | (ram, 0xd44aa4, 4), (const, 0x27, 4) | inferred |
| 5 | 0x569bec | (unique, 0x10000031, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000031, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 6 | 0x569bf0 | (register, 0x4040, 8) = int_sext((ram, 0xd44aa4, 4)) | (register, 0x4040, 8) | (ram, 0xd44aa4, 4) | inferred |
| 7 | 0x569bf8 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 8 | 0x569bfc | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 9 | 0x569c04 | *((unique, 0x10000029, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000029, 8), (const, 0x0, 1) | exact |
| 10 | 0x569c04 | (ram, 0xd44aa4, 4) = indirect((register, 0x4040, 4), (const, 0x41, 4)) | (ram, 0xd44aa4, 4) | (register, 0x4040, 4), (const, 0x41, 4) | inferred |
| 11 | 0x569c04 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0xd449a4, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0xd449a4, 8) | inferred |
| 12 | 0x569c04 | (unique, 0xe300, 8) = ptradd((unique, 0x10000011, 8), (unique, 0x23700, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x10000011, 8), (unique, 0x23700, 8), (const, 0x20, 8) | inferred |
| 13 | 0x569c04 | (unique, 0x10000029, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 14 | 0x569c0c | return  |  | (const, 0x0, 8) | inferred |
| 15 | 0x569c0c | (ram, 0xd44aa4, 4) = copy((ram, 0xd44aa4, 4)) | (ram, 0xd44aa4, 4) | (ram, 0xd44aa4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x569bc0\n0x569c0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x569bc0 | 0x569c0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x569bc0\n0x569c0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x569bc0 | 0x569c0f | 20 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAnimName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b850, 8) |
| global_write | addr: (unique, 0x10000029, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadAnimationUncompressed["LoadAnimationUncompressed"]
    LoadAnimationUncompressed_caller["LoadAnimationUncompressed"]
    LoadAnimationUncompressed_caller --> LoadAnimationUncompressed
    strcpy_callee["strcpy"]
    LoadAnimationUncompressed -->|"call"| strcpy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadAnimationUncompressed` | `CCutsceneMgr` | `0x3212e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcpy` | `<EXTERNAL>` | `0x32b850` | `0x569bec` | No | Yes | strcpy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941a20` | — | — | DATA | No | Yes |
| `0x3212ec` | CCutsceneMgr::LoadAnimationUncompressed | CCutsceneMgr | COMPUTED_CALL | Yes | Yes |
| `0x876018` | — | — | INDIRECTION | No | Yes |
| `0x8c5e78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CCutsceneMgr::LoadAnimationUncompressed | CCutsceneMgr | WRITE | Yes | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

