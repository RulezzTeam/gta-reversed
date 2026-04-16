# Function: `FindCutsceneAudioTrackId`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64e688` |
| **Signature** | `Int16 FindCutsceneAudioTrackId(char * pName)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x64e688` .. `0x64e6d7` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:313
DWARF DIE: be5e62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64e688
 * Signature: Int16 FindCutsceneAudioTrackId(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: AudioTrackNameIdAssoc * | AudioTrackNameIdAssoc
 * TYPE: char * | char
 */

/* CutsceneMgr_overlay.cpp:313
   DWARF DIE: be5e62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int16 FindCutsceneAudioTrackId(char *pName)

{
  AudioTrackNameIdAssoc *pAVar1;
  int iVar2;
  char *__s2;
  
                    /* Unresolved local var: AudioTrackNameIdAssoc * pAssoc@[???] */
  __s2 = "BCESAR2";
  pAVar1 = musicNameIdAssoc;
  do {
                    /* Begin: inline int faststricmp(char * pString1, char * pString2) */
    iVar2 = strcasecmp(pName,__s2);
    if (iVar2 == 0) {
      return (Int16)pAVar1->id;
    }
    __s2 = pAVar1[1].pName;
    pAVar1 = pAVar1 + 1;
  } while (__s2 != (char *)0x0);
  return -1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64e698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x930580, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x64e6a4` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000009, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x64e6a8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x8570a3, 8)` | Direct copy/assignment of a value |
| 3 | `0x64e6a8` | **COPY** | `(unique, 0x10000039, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 4 | `0x64e6ac` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x64e6ac` | **MULTIEQUAL** | `(unique, 0x10000009, 8)` | `(unique, 0x10000039, 8), (unique, 0x10000041, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x64e6b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 7 | `0x64e6b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 8 | `0x64e6b4` | **CBRANCH** | `` | `(ram, 0x64e6c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x64e6b8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000029, 8)` | Load value from memory address |
| 10 | `0x64e6b8` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x64e6bc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x64e6bc` | **CBRANCH** | `` | `(ram, 0x64e6ac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 13 | `0x64e6bc` | **COPY** | `(unique, 0x10000041, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 14 | `0x64e6c8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 15 | `0x64e6c8` | **SUBPIECE** | `(unique, 0x49100, 2)` | `(unique, 0x49100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 16 | `0x64e6c8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000009, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x64e6d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 18 | `0x64e6d4` | **COPY** | `(register, 0x4000, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 19 | `0x64e6d4` | **COPY** | `(register, 0x4000, 2)` | `(unique, 0x49100, 2)` | Direct copy/assignment of a value |
| 20 | `0x64e6d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 45 | 46 | 1 |
| pAVar1 | (unique, 0x10000009, 8) | ? | — | 118 | 137 | 19 |
| pAVar1 | (unique, 0x10000039, 8) | ? | — | 118 | 138 | 20 |
| pAVar1 | (unique, 0x10000041, 8) | ? | — | 118 | 139 | 21 |
| __s2 | (unique, 0x23700, 8) | ? | — | 39 | 106 | 67 |
| __s2 | (register, 0x4008, 8) | ? | — | 45 | 106 | 61 |
| __s2 | (register, 0x4008, 8) | ? | — | 50 | 106 | 56 |
| pName | (register, 0x4000, 8) | ? | — | 45 | 45 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAVar1 | (unique, 0x10000009, 8) | 0x64e6ac | PTRADD@0x64e6a4, PTRSUB@0x64e6c8 |
| __s2 | (register, 0x4008, 8) | 0x64e6ac | CALL@0x64e6b0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 17

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64e688 | — |
| block_1 | BlockNode | B1 | 0x64e6ac | — |
| block_2 | BlockNode | B2 | 0x64e6c8 | — |
| block_3 | BlockNode | B3 | 0x64e6b8 | — |
| block_4 | BlockNode | B4 | 0x64e6c0 | — |
| stmt_0 | StmtNode | assignment | 0x64e698 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x930580, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x64e6a4 | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000009, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x64e6a8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (const, 0x8570a3, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x64e6a8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000039, 8) (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x64e6ac | 4 |
| expr_9 | ExprNode | (register, 0x4008, 8) (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x64e6ac | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000039, 8), (unique, 0x10000041, 8) | — | — |
| stmt_12 | StmtNode | call | 0x64e6b0 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x64e6b4 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x64e6b4 | 8 |
| expr_17 | ExprNode | None (ram, 0x64e6c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x64e6b8 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000029, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x64e6b8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000029, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x64e6bc | 11 |
| expr_23 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x64e6bc | 12 |
| expr_25 | ExprNode | None (ram, 0x64e6ac, 1), (unique, 0x31400, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x64e6bc | 13 |
| expr_27 | ExprNode | (unique, 0x10000041, 8) (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | load | 0x64e6c8 | 14 |
| expr_29 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x64e6c8 | 15 |
| expr_31 | ExprNode | (unique, 0x49100, 2) (unique, 0x49100, 4), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x64e6c8 | 16 |
| expr_33 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000009, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | return | 0x64e6d4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x64e6d4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 2) (const, 0xffff, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x64e6d4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 2) (unique, 0x49100, 2) | — | — |
| stmt_40 | StmtNode | return | 0x64e6d4 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64e698 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x930580, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x930580, 8) | inferred |
| 1 | 0x64e6a4 | (register, 0x40a0, 8) = ptradd((unique, 0x10000009, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (unique, 0x10000009, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x64e6a8 | (unique, 0x23700, 8) = copy((const, 0x8570a3, 8)) | (unique, 0x23700, 8) | (const, 0x8570a3, 8) | inferred |
| 3 | 0x64e6a8 | (unique, 0x10000039, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000039, 8) | (unique, 0x23700, 8) | inferred |
| 4 | 0x64e6ac | (register, 0x4008, 8) = phi((unique, 0x23700, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x64e6ac | (unique, 0x10000009, 8) = phi((unique, 0x10000039, 8), (unique, 0x10000041, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000039, 8), (unique, 0x10000041, 8) | inferred |
| 6 | 0x64e6b0 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 7 | 0x64e6b4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 8 | 0x64e6b4 | if ((unique, 0x31500, 1)) goto (ram, 0x64e6c8, 1) |  | (ram, 0x64e6c8, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x64e6b8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000029, 8) | exact |
| 10 | 0x64e6b8 | (unique, 0x10000029, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 11 | 0x64e6bc | (unique, 0x31400, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x64e6bc | if ((unique, 0x31400, 1)) goto (ram, 0x64e6ac, 1) |  | (ram, 0x64e6ac, 1), (unique, 0x31400, 1) | inferred |
| 13 | 0x64e6bc | (unique, 0x10000041, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000041, 8) | (register, 0x40a0, 8) | inferred |
| 14 | 0x64e6c8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 15 | 0x64e6c8 | (unique, 0x49100, 2) = subpiece((unique, 0x49100, 4), (const, 0x0, 4)) | (unique, 0x49100, 2) | (unique, 0x49100, 4), (const, 0x0, 4) | inferred |
| 16 | 0x64e6c8 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000009, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000009, 8), (const, 0x8, 8) | inferred |
| 17 | 0x64e6d4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 18 | 0x64e6d4 | (register, 0x4000, 2) = copy((const, 0xffff, 2)) | (register, 0x4000, 2) | (const, 0xffff, 2) | inferred |
| 19 | 0x64e6d4 | (register, 0x4000, 2) = copy((unique, 0x49100, 2)) | (register, 0x4000, 2) | (unique, 0x49100, 2) | inferred |
| 20 | 0x64e6d4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x64e688\n0x64e6a8"]
    BB1["Block 1\n0x64e6ac\n0x64e6b4"]
    BB2["Block 2\n0x64e6c8\n0x64e6d4"]
    BB3["Block 3\n0x64e6b8\n0x64e6bc"]
    BB4["Block 4\n0x64e6c0\n0x64e6d4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64e688 | 0x64e6a8 | 0 | 1 |
| 1 | 0x64e6ac | 0x64e6b4 | 2 | 2 |
| 2 | 0x64e6c8 | 0x64e6d4 | 1 | 0 |
| 3 | 0x64e6b8 | 0x64e6bc | 1 | 2 |
| 4 | 0x64e6c0 | 0x64e6d4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x64e688\n0x64e6ab"]
    BB1["Block 1\n0x64e6ac\n0x64e6b7"]
    BB2["Block 2\n0x64e6b8\n0x64e6bf"]
    BB3["Block 3\n0x64e6c0\n0x64e6c7"]
    BB4["Block 4\n0x64e6c8\n0x64e6cb"]
    BB5["Block 5\n0x64e6cc\n0x64e6d7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB1
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64e688 | 0x64e6ab | 9 |
| 1 | 0x64e6ac | 0x64e6b7 | 3 |
| 2 | 0x64e6b8 | 0x64e6bf | 2 |
| 3 | 0x64e6c0 | 0x64e6c7 | 2 |
| 4 | 0x64e6c8 | 0x64e6cb | 1 |
| 5 | 0x64e6cc | 0x64e6d7 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3215b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindCutsceneAudioTrackId["FindCutsceneAudioTrackId"]
    strcasecmp_callee["strcasecmp"]
    FindCutsceneAudioTrackId -->|"call"| strcasecmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x64e6b0` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b218` | — | — | INDIRECTION | No | Yes |
| `0x8db5a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FindCutsceneAudioTrackId | — | WRITE | Yes | Yes |
