# Function: `MOB_Local_ConfigValueExists`

| Property | Value |
| -------- | ----- |
| **Address** | `0x415a20` |
| **Signature** | `int MOB_Local_ConfigValueExists(MOB_ConfigKey key)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x415a20` .. `0x415a5b` |

## Function Metadata

**Comment:**

alConfigMob.c:113
DWARF DIE: 2255b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x415a20
 * Signature: int MOB_Local_ConfigValueExists(MOB_ConfigKey key)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: MOB_ConfigKey | MOB_ConfigKey
 * TYPE: /DWARF/alConfigMob.c/MOB_ConfigGlobals
pack()
Structure MOB_ConfigGlobals {
   0   MOB_ConfigKeyValu | /DWARF/alConfigMob.c/MOB_ConfigGlobals
pack()
Structure MOB_ConfigGlobals {
   0   MOB_ConfigKeyValue *   8   keyValues   ""
}
Length: 8 Alignment: 8
 */

/* alConfigMob.c:113
   DWARF DIE: 2255b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int MOB_Local_ConfigValueExists(MOB_ConfigKey key)

{
  MOB_ConfigKey MVar1;
  MOB_ConfigGlobals MVar2;
  
                    /* Unresolved local var: MOB_ConfigValue value@[???]
                       Begin: inline int MOB_Local_FindConfigValue(MOB_ConfigKey key,
                       MOB_ConfigValue * outValue)
                       Unresolved local var: MOB_ConfigKeyValue * curr@[???] */
  if (g_mob_configGlobals.keyValues != (MOB_ConfigKeyValue *)0x0) {
    MVar1 = (g_mob_configGlobals.keyValues)->key;
    MVar2.keyValues = g_mob_configGlobals.keyValues;
    while (MVar1 != MOB_ConfigKey_NULL) {
      MVar2.keyValues = MVar2.keyValues + 1;
      if (MVar1 == key) {
        return 1;
      }
      MVar1 = (MVar2.keyValues)->key;
    }
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x415a2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x415a2c` | **CBRANCH** | `` | `(ram, 0x415a4c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x415a30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000006, 8)` | Load value from memory address |
| 3 | `0x415a30` | **PTRSUB** | `(unique, 0x10000006, 8)` | `(ram, 0xe3de50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x415a34` | **INT_NOTEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x1000001e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 5 | `0x415a34` | **CBRANCH** | `` | `(ram, 0x415a4c, 1), (unique, 0x10000022, 1)` | Conditional branch based on boolean condition |
| 6 | `0x415a34` | **MULTIEQUAL** | `(unique, 0x1000001e, 4)` | `(unique, 0x48f00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x415a34` | **MULTIEQUAL** | `(unique, 0x10000023, 8)` | `(unique, 0x1000002b, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x415a34` | **COPY** | `(unique, 0x1000002b, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 9 | `0x415a38` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000023, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x415a3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000001e, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 11 | `0x415a40` | **CBRANCH** | `` | `(ram, 0x415a54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x415a44` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000016, 8)` | Load value from memory address |
| 13 | `0x415a44` | **PTRSUB** | `(unique, 0x10000016, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x415a50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x415a50` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 16 | `0x415a50` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |
| 17 | `0x415a58` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x415a58` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 19 | `0x415a58` | **COPY** | `(ram, 0xe3de50, 8)` | `(ram, 0xe3de50, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MVar1 | (unique, 0x48f00, 4) | ? | — | 8 | 101 | 93 |
| MVar1 | (unique, 0x49300, 4) | ? | — | 31 | 101 | 70 |
| MVar1 | (unique, 0x1000001e, 4) | ? | — | 10 | 101 | 91 |
| MVar2 | (unique, 0x10000023, 8) | ? | — | 99 | 103 | 4 |
| MVar2 | (unique, 0x1000002b, 8) | ? | — | 103 | 104 | 1 |
| MVar2 | (register, 0x4040, 8) | ? | — | 99 | 103 | 4 |
| key | (register, 0x4000, 4) | ? | — | 23 | 23 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| key | MOB_ConfigKey | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| key | MOB_ConfigKey | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| MVar1 | (unique, 0x1000001e, 4) | 0x415a34 | INT_NOTEQUAL@0x415a34, INT_EQUAL@0x415a3c |
| MVar2 | (unique, 0x10000023, 8) | 0x415a34 | PTRADD@0x415a38 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x415a20 | — |
| block_1 | BlockNode | B1 | 0x415a30 | — |
| block_2 | BlockNode | B2 | 0x415a34 | — |
| block_3 | BlockNode | B3 | 0x415a3c | — |
| block_4 | BlockNode | B4 | 0x415a54 | — |
| block_5 | BlockNode | B5 | 0x415a44 | — |
| block_6 | BlockNode | B6 | 0x415a4c | — |
| stmt_0 | StmtNode | assignment | 0x415a2c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (ram, 0xe3de50, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x415a2c | 1 |
| expr_3 | ExprNode | None (ram, 0x415a4c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x415a30 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000006, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x415a30 | 3 |
| expr_7 | ExprNode | (unique, 0x10000006, 8) (ram, 0xe3de50, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x415a34 | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 1) (unique, 0x1000001e, 4), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x415a34 | 5 |
| expr_11 | ExprNode | None (ram, 0x415a4c, 1), (unique, 0x10000022, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x415a34 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001e, 4) (unique, 0x48f00, 4), (unique, 0x49300, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x415a34 | 7 |
| expr_15 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000002b, 8), (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x415a34 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (ram, 0xe3de50, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x415a38 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (unique, 0x10000023, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x415a3c | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x1000001e, 4), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x415a40 | 11 |
| expr_23 | ExprNode | None (ram, 0x415a54, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x415a44 | 12 |
| expr_25 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (unique, 0x10000016, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x415a44 | 13 |
| expr_27 | ExprNode | (unique, 0x10000016, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | return | 0x415a50 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x415a50 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x415a50 | 16 |
| expr_33 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8) | — | — |
| stmt_34 | StmtNode | return | 0x415a58 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x415a58 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x415a58 | 19 |
| expr_39 | ExprNode | (ram, 0xe3de50, 8) (ram, 0xe3de50, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x415a2c | (unique, 0x31600, 1) = int_notequal((ram, 0xe3de50, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xe3de50, 8), (const, 0x0, 8) | inferred |
| 1 | 0x415a2c | if ((unique, 0x31600, 1)) goto (ram, 0x415a4c, 1) |  | (ram, 0x415a4c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x415a30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000006, 8) | exact |
| 3 | 0x415a30 | (unique, 0x10000006, 8) = ptrsub((ram, 0xe3de50, 8), (const, 0x0, 8)) | (unique, 0x10000006, 8) | (ram, 0xe3de50, 8), (const, 0x0, 8) | inferred |
| 4 | 0x415a34 | (unique, 0x10000022, 1) = int_notequal((unique, 0x1000001e, 4), (const, 0x0, 4)) | (unique, 0x10000022, 1) | (unique, 0x1000001e, 4), (const, 0x0, 4) | inferred |
| 5 | 0x415a34 | if ((unique, 0x10000022, 1)) goto (ram, 0x415a4c, 1) |  | (ram, 0x415a4c, 1), (unique, 0x10000022, 1) | inferred |
| 6 | 0x415a34 | (unique, 0x1000001e, 4) = phi((unique, 0x48f00, 4), (unique, 0x49300, 4)) | (unique, 0x1000001e, 4) | (unique, 0x48f00, 4), (unique, 0x49300, 4) | inferred |
| 7 | 0x415a34 | (unique, 0x10000023, 8) = phi((unique, 0x1000002b, 8), (register, 0x4040, 8)) | (unique, 0x10000023, 8) | (unique, 0x1000002b, 8), (register, 0x4040, 8) | inferred |
| 8 | 0x415a34 | (unique, 0x1000002b, 8) = copy((ram, 0xe3de50, 8)) | (unique, 0x1000002b, 8) | (ram, 0xe3de50, 8) | inferred |
| 9 | 0x415a38 | (register, 0x4040, 8) = ptradd((unique, 0x10000023, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4040, 8) | (unique, 0x10000023, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 10 | 0x415a3c | (register, 0x108, 1) = int_equal((unique, 0x1000001e, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x1000001e, 4), (register, 0x4000, 4) | inferred |
| 11 | 0x415a40 | if ((register, 0x108, 1)) goto (ram, 0x415a54, 1) |  | (ram, 0x415a54, 1), (register, 0x108, 1) | inferred |
| 12 | 0x415a44 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (unique, 0x10000016, 8) | exact |
| 13 | 0x415a44 | (unique, 0x10000016, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000016, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 14 | 0x415a50 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x415a50 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 16 | 0x415a50 | (ram, 0xe3de50, 8) = copy((ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8) | inferred |
| 17 | 0x415a58 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x415a58 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 19 | 0x415a58 | (ram, 0xe3de50, 8) = copy((ram, 0xe3de50, 8)) | (ram, 0xe3de50, 8) | (ram, 0xe3de50, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x415a20\n0x415a2c"]
    BB1["Block 1\n0x415a30\n0x415a34"]
    BB2["Block 2\n0x415a34\n0x415a34"]
    BB3["Block 3\n0x415a3c\n0x415a40"]
    BB4["Block 4\n0x415a54\n0x415a58"]
    BB5["Block 5\n0x415a44\n0x415a48"]
    BB6["Block 6\n0x415a4c\n0x415a50"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x415a20 | 0x415a2c | 0 | 2 |
| 1 | 0x415a30 | 0x415a34 | 1 | 1 |
| 2 | 0x415a34 | 0x415a34 | 2 | 2 |
| 3 | 0x415a3c | 0x415a40 | 1 | 2 |
| 4 | 0x415a54 | 0x415a58 | 1 | 0 |
| 5 | 0x415a44 | 0x415a48 | 1 | 1 |
| 6 | 0x415a4c | 0x415a50 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x415a20\n0x415a2f"]
    BB1["Block 1\n0x415a30\n0x415a37"]
    BB2["Block 2\n0x415a38\n0x415a3b"]
    BB3["Block 3\n0x415a3c\n0x415a43"]
    BB4["Block 4\n0x415a44\n0x415a4b"]
    BB5["Block 5\n0x415a4c\n0x415a53"]
    BB6["Block 6\n0x415a54\n0x415a5b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x415a20 | 0x415a2f | 4 |
| 1 | 0x415a30 | 0x415a37 | 2 |
| 2 | 0x415a38 | 0x415a3b | 1 |
| 3 | 0x415a3c | 0x415a43 | 2 |
| 4 | 0x415a44 | 0x415a4b | 2 |
| 5 | 0x415a4c | 0x415a53 | 2 |
| 6 | 0x415a54 | 0x415a5b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | key | MOB_ConfigKey |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86caf0` | — | — | INDIRECTION | No | Yes |
| `0x89fba8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | MOB_Local_ConfigValueExists | — | DATA | Yes | Yes |
