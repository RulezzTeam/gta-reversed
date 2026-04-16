# Function: `GetFirstAssocGroup`

> **Qualified Name:** `CAnimManager::GetFirstAssocGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5669dc` |
| **Signature** | `AssocGroupId GetFirstAssocGroup(char * pName)` |
| **Return Type** | `AssocGroupId` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x5669dc` .. `0x566a3b` |

## Function Metadata

**Comment:**

AnimManager.cpp:177
DWARF DIE: 844fd4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5669dc
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: AssocGroupId GetFirstAssocGroup(char * pName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: long | long
 */

/* AnimManager.cpp:177
   DWARF DIE: 844fd4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

AssocGroupId CAnimManager::GetFirstAssocGroup(char *pName)

{
  int iVar1;
  char *__s1;
  long lVar2;
  
  lVar2 = -1;
  __s1 = ms_aAnimAssocDefinitions[0].pBlockName;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    iVar1 = strcasecmp(__s1,pName);
    if (iVar1 == 0) {
      return (int)lVar2 + ANIM_STD_DOOR;
    }
    lVar2 = lVar2 + 1;
    __s1 = __s1 + 0x38;
  } while (lVar2 < 0x75);
  return ANIM_NUM_ASSOCGROUPS;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5669f8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 1 | `0x5669fc` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x965940, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5669fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000011, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x566a00` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x566a00` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x566a08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x566a0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 7 | `0x566a0c` | **CBRANCH** | `` | `(ram, 0x566a28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x566a10` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 9 | `0x566a18` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x566a1c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (const, 0x75, 8)` | Signed integer less-than (<) |
| 11 | `0x566a1c` | **CBRANCH** | `` | `(ram, 0x566a00, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 12 | `0x566a28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 13 | `0x566a28` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x566a38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x566a38` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x76, 4)` | Direct copy/assignment of a value |
| 16 | `0x566a38` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 17 | `0x566a38` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pName | (register, 0x4000, 8) | ? | — | 37 | 37 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 37 | 38 | 1 |
| __s1 | (unique, 0x23700, 8) | ? | — | 146 | 174 | 28 |
| __s1 | (unique, 0x23700, 8) | ? | — | 60 | 146 | 86 |
| __s1 | (register, 0x40a0, 8) | ? | — | 37 | 146 | 109 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 43 | 151 | 108 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 43 | 151 | 108 |
| lVar2 | (register, 0x40a8, 8) | ? | — | 26 | 151 | 125 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| __s1 | (register, 0x40a0, 8) | 0x566a00 | CALL@0x566a08, PTRADD@0x566a18 |
| lVar2 | (register, 0x40a8, 8) | 0x566a00 | SUBPIECE@0x566a28, INT_ADD@0x566a10 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5669dc | — |
| block_1 | BlockNode | B1 | 0x566a00 | — |
| block_2 | BlockNode | B2 | 0x566a28 | — |
| block_3 | BlockNode | B3 | 0x566a10 | — |
| block_4 | BlockNode | B4 | 0x566a20 | — |
| stmt_0 | StmtNode | assignment | 0x5669f8 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5669fc | 1 |
| expr_3 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x965940, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5669fc | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000011, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x566a00 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x566a00 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_10 | StmtNode | call | 0x566a08 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (register, 0x40a0, 8), (register, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x566a0c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x566a0c | 7 |
| expr_15 | ExprNode | None (ram, 0x566a28, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x566a10 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x566a18 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x38, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x566a1c | 10 |
| expr_21 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (const, 0x75, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x566a1c | 11 |
| expr_23 | ExprNode | None (ram, 0x566a00, 1), (unique, 0x2400, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x566a28 | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 4) (register, 0x40a8, 4), (const, 0x1, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x566a28 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 4) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | return | 0x566a38 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x566a38 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x76, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x566a38 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | return | 0x566a38 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5669f8 | (register, 0x40a8, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x40a8, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 1 | 0x5669fc | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x965940, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x965940, 8) | inferred |
| 2 | 0x5669fc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000011, 8), (const, 0x10, 8) | inferred |
| 3 | 0x566a00 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x566a00 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 5 | 0x566a08 | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x566a0c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x566a0c | if ((unique, 0x31500, 1)) goto (ram, 0x566a28, 1) |  | (ram, 0x566a28, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x566a10 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 9 | 0x566a18 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x38, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x38, 8), (const, 0x1, 8) | inferred |
| 10 | 0x566a1c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (const, 0x75, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (const, 0x75, 8) | inferred |
| 11 | 0x566a1c | if ((unique, 0x2400, 1)) goto (ram, 0x566a00, 1) |  | (ram, 0x566a00, 1), (unique, 0x2400, 1) | inferred |
| 12 | 0x566a28 | (unique, 0x22f00, 4) = (register, 0x40a8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40a8, 4), (const, 0x1, 4) | exact |
| 13 | 0x566a28 | (register, 0x40a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 14 | 0x566a38 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x566a38 | (register, 0x4000, 4) = copy((const, 0x76, 4)) | (register, 0x4000, 4) | (const, 0x76, 4) | inferred |
| 16 | 0x566a38 | (register, 0x4000, 4) = copy((unique, 0x22f00, 4)) | (register, 0x4000, 4) | (unique, 0x22f00, 4) | inferred |
| 17 | 0x566a38 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5669dc\n0x5669fc"]
    BB1["Block 1\n0x566a00\n0x566a0c"]
    BB2["Block 2\n0x566a28\n0x566a38"]
    BB3["Block 3\n0x566a10\n0x566a1c"]
    BB4["Block 4\n0x566a20\n0x566a38"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5669dc | 0x5669fc | 0 | 1 |
| 1 | 0x566a00 | 0x566a0c | 2 | 2 |
| 2 | 0x566a28 | 0x566a38 | 1 | 0 |
| 3 | 0x566a10 | 0x566a1c | 1 | 2 |
| 4 | 0x566a20 | 0x566a38 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5669dc\n0x5669ff"]
    BB1["Block 1\n0x566a00\n0x566a0f"]
    BB2["Block 2\n0x566a10\n0x566a1f"]
    BB3["Block 3\n0x566a20\n0x566a27"]
    BB4["Block 4\n0x566a28\n0x566a2b"]
    BB5["Block 5\n0x566a2c\n0x566a3b"]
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
| 0 | 0x5669dc | 0x5669ff | 9 |
| 1 | 0x566a00 | 0x566a0f | 4 |
| 2 | 0x566a10 | 0x566a1f | 4 |
| 3 | 0x566a20 | 0x566a27 | 2 |
| 4 | 0x566a28 | 0x566a2b | 1 |
| 5 | 0x566a2c | 0x566a3b | 4 |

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
    GetFirstAssocGroup["GetFirstAssocGroup"]
    strcasecmp_callee["strcasecmp"]
    GetFirstAssocGroup -->|"call"| strcasecmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x566a08` | No | Yes | strcasecmp |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x875ed0` | — | — | INDIRECTION | No | Yes |
| `0x8c5970` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAnimManager::GetFirstAssocGroup | CAnimManager | WRITE | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

