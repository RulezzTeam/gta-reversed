# Function: `alIsEffect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405958` |
| **Signature** | `ALboolean alIsEffect(ALuint effect)` |
| **Return Type** | `typedef ALboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x405958` .. `0x4059b7` |

## Function Metadata

**Comment:**

alEffect.c:126
DWARF DIE: 219814
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x405958
 * Signature: ALboolean alIsEffect(ALuint effect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 * TYPE: ALvoid * | ALvoid
 * TYPE: typedef ALuint uint | typedef ALuint uint
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alEffect.c:126
   DWARF DIE: 219814
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALboolean alIsEffect(ALuint effect)

{
  bool bVar1;
  ALCcontext *context;
  ALvoid *pAVar2;
  
                    /* Unresolved local var: ALCcontext * Context@[???]
                       Unresolved local var: ALboolean result@[???] */
  context = GetContextRef();
  if (context == (ALCcontext *)0x0) {
    bVar1 = false;
  }
  else {
    if (effect == 0) {
      bVar1 = true;
    }
    else {
      pAVar2 = LookupUIntMapKey(&context->Device->EffectMap,effect);
      bVar1 = pAVar2 != (ALvoid *)0x0;
    }
    ALCcontext_DecRef(context);
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x405968` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x405970` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x405970` | **CBRANCH** | `` | `(ram, 0x405994, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x405974` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x405974` | **CBRANCH** | `` | `(ram, 0x40599c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x405978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x405978` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x405980` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x405984` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 9 | `0x405988` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x405990` | **BRANCH** | `` | `(ram, 0x4059a0, 1)` | Unconditional jump to target address |
| 11 | `0x405994` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x405998` | **BRANCH** | `` | `(ram, 0x4059a8, 1)` | Unconditional jump to target address |
| 13 | `0x40599c` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 14 | `0x4059a0` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x108, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4059a4` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x4059a8` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4059b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x4059b4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| context | (register, 0x4000, 8) | ? | — | 21 | 201 | 180 |
| bVar1 | (register, 0x108, 1) | ? | — | 44 | 169 | 125 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 142 | 170 | 28 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 169 | 170 | 1 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 169 | 175 | 6 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 170 | 173 | 3 |
| pAVar2 | (register, 0x4000, 8) | ? | — | 38 | 44 | 6 |
| effect | (register, 0x4000, 4) | ? | — | 25 | 38 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effect | typedef ALuint uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x40a0, 1) | 0x4059a8 | COPY@0x4059b4 |
| bVar1 | (register, 0x40a0, 1) | 0x4059a0 | MULTIEQUAL@0x4059a8 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x405958 | — |
| block_1 | BlockNode | B1 | 0x405994 | — |
| block_2 | BlockNode | B2 | 0x405974 | — |
| block_3 | BlockNode | B3 | 0x40599c | — |
| block_4 | BlockNode | B4 | 0x405978 | — |
| block_5 | BlockNode | B5 | 0x4059a0 | — |
| block_6 | BlockNode | B6 | 0x4059a8 | — |
| stmt_0 | StmtNode | call | 0x405968 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x405970 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x405970 | 2 |
| expr_5 | ExprNode | None (ram, 0x405994, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x405974 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x405974 | 4 |
| expr_9 | ExprNode | None (ram, 0x40599c, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x405978 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x405978 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x405980 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x90, 8) | — | — |
| stmt_16 | StmtNode | call | 0x405984 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x405988 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x405990 | 10 |
| expr_21 | ExprNode | None (ram, 0x4059a0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x405994 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x405998 | 12 |
| expr_25 | ExprNode | None (ram, 0x4059a8, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x40599c | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4059a0 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 1) (register, 0x108, 1), (register, 0x40a0, 1) | — | — |
| stmt_30 | StmtNode | call | 0x4059a4 | 15 |
| expr_31 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4059a8 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_34 | StmtNode | return | 0x4059b4 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x4059b4 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x405968 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x405970 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x405970 | if ((unique, 0x31600, 1)) goto (ram, 0x405994, 1) |  | (ram, 0x405994, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x405974 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x405974 | if ((unique, 0x31500, 1)) goto (ram, 0x40599c, 1) |  | (ram, 0x40599c, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x405978 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x405978 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 7 | 0x405980 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x90, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x90, 8) | inferred |
| 8 | 0x405984 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x405988 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x405990 | branch((ram, 0x4059a0, 1)) |  | (ram, 0x4059a0, 1) | inferred |
| 11 | 0x405994 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x405998 | branch((ram, 0x4059a8, 1)) |  | (ram, 0x4059a8, 1) | inferred |
| 13 | 0x40599c | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 14 | 0x4059a0 | (register, 0x40a0, 1) = phi((register, 0x108, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x108, 1), (register, 0x40a0, 1) | inferred |
| 15 | 0x4059a4 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x4059a8 | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 17 | 0x4059b4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x4059b4 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x405958\n0x405970"]
    BB1["Block 1\n0x405994\n0x405998"]
    BB2["Block 2\n0x405974\n0x405974"]
    BB3["Block 3\n0x40599c\n0x40599c"]
    BB4["Block 4\n0x405978\n0x405990"]
    BB5["Block 5\n0x4059a0\n0x4059a4"]
    BB6["Block 6\n0x4059a8\n0x4059b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405958 | 0x405970 | 0 | 2 |
| 1 | 0x405994 | 0x405998 | 1 | 1 |
| 2 | 0x405974 | 0x405974 | 1 | 2 |
| 3 | 0x40599c | 0x40599c | 1 | 1 |
| 4 | 0x405978 | 0x405990 | 1 | 1 |
| 5 | 0x4059a0 | 0x4059a4 | 2 | 1 |
| 6 | 0x4059a8 | 0x4059b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x405958\n0x405973"]
    BB1["Block 1\n0x405974\n0x405977"]
    BB2["Block 2\n0x405978\n0x405993"]
    BB3["Block 3\n0x405994\n0x40599b"]
    BB4["Block 4\n0x40599c\n0x40599f"]
    BB5["Block 5\n0x4059a0\n0x4059a7"]
    BB6["Block 6\n0x4059a8\n0x4059b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x405958 | 0x405973 | 7 |
| 1 | 0x405974 | 0x405977 | 1 |
| 2 | 0x405978 | 0x405993 | 7 |
| 3 | 0x405994 | 0x40599b | 2 |
| 4 | 0x40599c | 0x40599f | 1 |
| 5 | 0x4059a0 | 0x4059a7 | 2 |
| 6 | 0x4059a8 | 0x4059b7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | effect | typedef ALuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3ebe80, 8) |
| call_arg | callee: (ram, 0x3ece94, 8) |
| call_arg | callee: (ram, 0x3ecb98, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    alIsEffect["alIsEffect"]
    GetContextRef_callee["GetContextRef"]
    alIsEffect -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alIsEffect -->|"call"| LookupUIntMapKey_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alIsEffect -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x405968` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x405984` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x4059a4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923378` | — | — | DATA | No | Yes |
| `0x86c610` | — | — | INDIRECTION | No | Yes |
| `0x89e5e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alIsEffect | — | WRITE | Yes | Yes |
