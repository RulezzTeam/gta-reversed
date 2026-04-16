# Function: `alIsBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ee80c` |
| **Signature** | `ALboolean alIsBuffer(ALuint buffer)` |
| **Return Type** | `typedef ALboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x3ee80c` .. `0x3ee86b` |

## Function Metadata

**Comment:**

alBuffer.c:274
DWARF DIE: 203a9d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ee80c
 * Signature: ALboolean alIsBuffer(ALuint buffer)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: ALvoid * | ALvoid
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: bool | bool
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alBuffer.c:274
   DWARF DIE: 203a9d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALboolean alIsBuffer(ALuint buffer)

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
    if (buffer == 0) {
      bVar1 = true;
    }
    else {
      pAVar2 = LookupUIntMapKey(&context->Device->BufferMap,buffer);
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
| 0 | `0x3ee81c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3ee824` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x3ee824` | **CBRANCH** | `` | `(ram, 0x3ee848, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3ee828` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x3ee828` | **CBRANCH** | `` | `(ram, 0x3ee850, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3ee82c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x3ee82c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ee834` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3ee838` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 9 | `0x3ee83c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x3ee844` | **BRANCH** | `` | `(ram, 0x3ee854, 1)` | Unconditional jump to target address |
| 11 | `0x3ee848` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x3ee84c` | **BRANCH** | `` | `(ram, 0x3ee85c, 1)` | Unconditional jump to target address |
| 13 | `0x3ee850` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 14 | `0x3ee854` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x108, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3ee858` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x3ee85c` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x3ee868` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x3ee868` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |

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
| buffer | (register, 0x4000, 4) | ? | — | 25 | 38 | 13 |
| pAVar2 | (register, 0x4000, 8) | ? | — | 38 | 44 | 6 |
| context | (register, 0x4000, 8) | ? | — | 21 | 201 | 180 |
| bVar1 | (register, 0x108, 1) | ? | — | 44 | 169 | 125 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 142 | 170 | 28 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 169 | 170 | 1 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 169 | 175 | 6 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 170 | 173 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | typedef ALuint uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x40a0, 1) | 0x3ee85c | COPY@0x3ee868 |
| bVar1 | (register, 0x40a0, 1) | 0x3ee854 | MULTIEQUAL@0x3ee85c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ee80c | — |
| block_1 | BlockNode | B1 | 0x3ee848 | — |
| block_2 | BlockNode | B2 | 0x3ee828 | — |
| block_3 | BlockNode | B3 | 0x3ee850 | — |
| block_4 | BlockNode | B4 | 0x3ee82c | — |
| block_5 | BlockNode | B5 | 0x3ee854 | — |
| block_6 | BlockNode | B6 | 0x3ee85c | — |
| stmt_0 | StmtNode | call | 0x3ee81c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ee824 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3ee824 | 2 |
| expr_5 | ExprNode | None (ram, 0x3ee848, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ee828 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3ee828 | 4 |
| expr_9 | ExprNode | None (ram, 0x3ee850, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3ee82c | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ee82c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ee834 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x68, 8) | — | — |
| stmt_16 | StmtNode | call | 0x3ee838 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x3ee83c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3ee844 | 10 |
| expr_21 | ExprNode | None (ram, 0x3ee854, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ee848 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x3ee84c | 12 |
| expr_25 | ExprNode | None (ram, 0x3ee85c, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ee850 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3ee854 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 1) (register, 0x108, 1), (register, 0x40a0, 1) | — | — |
| stmt_30 | StmtNode | call | 0x3ee858 | 15 |
| expr_31 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ee85c | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_34 | StmtNode | return | 0x3ee868 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3ee868 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ee81c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3ee824 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3ee824 | if ((unique, 0x31600, 1)) goto (ram, 0x3ee848, 1) |  | (ram, 0x3ee848, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3ee828 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x3ee828 | if ((unique, 0x31500, 1)) goto (ram, 0x3ee850, 1) |  | (ram, 0x3ee850, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x3ee82c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x3ee82c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 7 | 0x3ee834 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x68, 8) | inferred |
| 8 | 0x3ee838 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x3ee83c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3ee844 | branch((ram, 0x3ee854, 1)) |  | (ram, 0x3ee854, 1) | inferred |
| 11 | 0x3ee848 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x3ee84c | branch((ram, 0x3ee85c, 1)) |  | (ram, 0x3ee85c, 1) | inferred |
| 13 | 0x3ee850 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 14 | 0x3ee854 | (register, 0x40a0, 1) = phi((register, 0x108, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x108, 1), (register, 0x40a0, 1) | inferred |
| 15 | 0x3ee858 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x3ee85c | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 17 | 0x3ee868 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x3ee868 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3ee80c\n0x3ee824"]
    BB1["Block 1\n0x3ee848\n0x3ee84c"]
    BB2["Block 2\n0x3ee828\n0x3ee828"]
    BB3["Block 3\n0x3ee850\n0x3ee850"]
    BB4["Block 4\n0x3ee82c\n0x3ee844"]
    BB5["Block 5\n0x3ee854\n0x3ee858"]
    BB6["Block 6\n0x3ee85c\n0x3ee868"]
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
| 0 | 0x3ee80c | 0x3ee824 | 0 | 2 |
| 1 | 0x3ee848 | 0x3ee84c | 1 | 1 |
| 2 | 0x3ee828 | 0x3ee828 | 1 | 2 |
| 3 | 0x3ee850 | 0x3ee850 | 1 | 1 |
| 4 | 0x3ee82c | 0x3ee844 | 1 | 1 |
| 5 | 0x3ee854 | 0x3ee858 | 2 | 1 |
| 6 | 0x3ee85c | 0x3ee868 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x3ee80c\n0x3ee827"]
    BB1["Block 1\n0x3ee828\n0x3ee82b"]
    BB2["Block 2\n0x3ee82c\n0x3ee847"]
    BB3["Block 3\n0x3ee848\n0x3ee84f"]
    BB4["Block 4\n0x3ee850\n0x3ee853"]
    BB5["Block 5\n0x3ee854\n0x3ee85b"]
    BB6["Block 6\n0x3ee85c\n0x3ee86b"]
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
| 0 | 0x3ee80c | 0x3ee827 | 7 |
| 1 | 0x3ee828 | 0x3ee82b | 1 |
| 2 | 0x3ee82c | 0x3ee847 | 7 |
| 3 | 0x3ee848 | 0x3ee84f | 2 |
| 4 | 0x3ee850 | 0x3ee853 | 1 |
| 5 | 0x3ee854 | 0x3ee85b | 2 |
| 6 | 0x3ee85c | 0x3ee86b | 4 |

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
| parameter | buffer | typedef ALuint uint |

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
    alIsBuffer["alIsBuffer"]
    GetContextRef_callee["GetContextRef"]
    alIsBuffer -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alIsBuffer -->|"call"| LookupUIntMapKey_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alIsBuffer -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3ee81c` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3ee838` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3ee858` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923188` | — | — | DATA | No | Yes |
| `0x86c218` | — | — | INDIRECTION | No | Yes |
| `0x89d438` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alIsBuffer | — | WRITE | Yes | Yes |
