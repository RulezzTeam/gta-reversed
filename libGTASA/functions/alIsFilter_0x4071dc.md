# Function: `alIsFilter`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4071dc` |
| **Signature** | `ALboolean alIsFilter(ALuint filter)` |
| **Return Type** | `typedef ALboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x4071dc` .. `0x40723b` |

## Function Metadata

**Comment:**

alFilter.c:118
DWARF DIE: 21a94e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4071dc
 * Signature: ALboolean alIsFilter(ALuint filter)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetContextRef @ 0x3ebe80 | (global)
 * CALLEE: LookupUIntMapKey @ 0x3ece94 | (global)
 * CALLEE: ALCcontext_DecRef @ 0x3ecb98 | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: bool | bool
 * TYPE: ALCcontext * | ALCcontext
 * TYPE: ALvoid * | ALvoid
 */

/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* alFilter.c:118
   DWARF DIE: 21a94e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALboolean alIsFilter(ALuint filter)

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
    if (filter == 0) {
      bVar1 = true;
    }
    else {
      pAVar2 = LookupUIntMapKey(&context->Device->FilterMap,filter);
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
| 0 | `0x4071ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x4071f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x4071f4` | **CBRANCH** | `` | `(ram, 0x407218, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x4071f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4 | `0x4071f8` | **CBRANCH** | `` | `(ram, 0x407220, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4071fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x4071fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x407204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x407208` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 9 | `0x40720c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x407214` | **BRANCH** | `` | `(ram, 0x407224, 1)` | Unconditional jump to target address |
| 11 | `0x407218` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 12 | `0x40721c` | **BRANCH** | `` | `(ram, 0x40722c, 1)` | Unconditional jump to target address |
| 13 | `0x407220` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 14 | `0x407224` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x108, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x407228` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 16 | `0x40722c` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x407238` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 18 | `0x407238` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |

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
| filter | (register, 0x4000, 4) | ? | — | 25 | 38 | 13 |
| bVar1 | (register, 0x108, 1) | ? | — | 44 | 169 | 125 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 142 | 170 | 28 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 169 | 170 | 1 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 169 | 175 | 6 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 170 | 173 | 3 |
| context | (register, 0x4000, 8) | ? | — | 21 | 201 | 180 |
| pAVar2 | (register, 0x4000, 8) | ? | — | 38 | 44 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| filter | typedef ALuint uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x40a0, 1) | 0x40722c | COPY@0x407238 |
| bVar1 | (register, 0x40a0, 1) | 0x407224 | MULTIEQUAL@0x40722c |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4071dc | — |
| block_1 | BlockNode | B1 | 0x407218 | — |
| block_2 | BlockNode | B2 | 0x4071f8 | — |
| block_3 | BlockNode | B3 | 0x407220 | — |
| block_4 | BlockNode | B4 | 0x4071fc | — |
| block_5 | BlockNode | B5 | 0x407224 | — |
| block_6 | BlockNode | B6 | 0x40722c | — |
| stmt_0 | StmtNode | call | 0x4071ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4071f4 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x4071f4 | 2 |
| expr_5 | ExprNode | None (ram, 0x407218, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4071f8 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4071f8 | 4 |
| expr_9 | ExprNode | None (ram, 0x407220, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | load | 0x4071fc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4071fc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x407204 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0xb8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x407208 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x40720c | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x407214 | 10 |
| expr_21 | ExprNode | None (ram, 0x407224, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x407218 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x40721c | 12 |
| expr_25 | ExprNode | None (ram, 0x40722c, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x407220 | 13 |
| expr_27 | ExprNode | (register, 0x40a0, 1) (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x407224 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 1) (register, 0x108, 1), (register, 0x40a0, 1) | — | — |
| stmt_30 | StmtNode | call | 0x407228 | 15 |
| expr_31 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x40722c | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 1) (register, 0x40a0, 1), (register, 0x40a0, 1) | — | — |
| stmt_34 | StmtNode | return | 0x407238 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x407238 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4071ec | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x4071f4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x4071f4 | if ((unique, 0x31600, 1)) goto (ram, 0x407218, 1) |  | (ram, 0x407218, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x4071f8 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4071f8 | if ((unique, 0x31500, 1)) goto (ram, 0x407220, 1) |  | (ram, 0x407220, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4071fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x4071fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 7 | 0x407204 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 8 | 0x407208 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 9 | 0x40720c | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x407214 | branch((ram, 0x407224, 1)) |  | (ram, 0x407224, 1) | inferred |
| 11 | 0x407218 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 12 | 0x40721c | branch((ram, 0x40722c, 1)) |  | (ram, 0x40722c, 1) | inferred |
| 13 | 0x407220 | (register, 0x40a0, 1) = copy((const, 0x1, 1)) | (register, 0x40a0, 1) | (const, 0x1, 1) | inferred |
| 14 | 0x407224 | (register, 0x40a0, 1) = phi((register, 0x108, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x108, 1), (register, 0x40a0, 1) | inferred |
| 15 | 0x407228 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 16 | 0x40722c | (register, 0x40a0, 1) = phi((register, 0x40a0, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x40a0, 1), (register, 0x40a0, 1) | inferred |
| 17 | 0x407238 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 18 | 0x407238 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4071dc\n0x4071f4"]
    BB1["Block 1\n0x407218\n0x40721c"]
    BB2["Block 2\n0x4071f8\n0x4071f8"]
    BB3["Block 3\n0x407220\n0x407220"]
    BB4["Block 4\n0x4071fc\n0x407214"]
    BB5["Block 5\n0x407224\n0x407228"]
    BB6["Block 6\n0x40722c\n0x407238"]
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
| 0 | 0x4071dc | 0x4071f4 | 0 | 2 |
| 1 | 0x407218 | 0x40721c | 1 | 1 |
| 2 | 0x4071f8 | 0x4071f8 | 1 | 2 |
| 3 | 0x407220 | 0x407220 | 1 | 1 |
| 4 | 0x4071fc | 0x407214 | 1 | 1 |
| 5 | 0x407224 | 0x407228 | 2 | 1 |
| 6 | 0x40722c | 0x407238 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4071dc\n0x4071f7"]
    BB1["Block 1\n0x4071f8\n0x4071fb"]
    BB2["Block 2\n0x4071fc\n0x407217"]
    BB3["Block 3\n0x407218\n0x40721f"]
    BB4["Block 4\n0x407220\n0x407223"]
    BB5["Block 5\n0x407224\n0x40722b"]
    BB6["Block 6\n0x40722c\n0x40723b"]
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
| 0 | 0x4071dc | 0x4071f7 | 7 |
| 1 | 0x4071f8 | 0x4071fb | 1 |
| 2 | 0x4071fc | 0x407217 | 7 |
| 3 | 0x407218 | 0x40721f | 2 |
| 4 | 0x407220 | 0x407223 | 1 |
| 5 | 0x407224 | 0x40722b | 2 |
| 6 | 0x40722c | 0x40723b | 4 |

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
| parameter | filter | typedef ALuint uint |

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
    alIsFilter["alIsFilter"]
    GetContextRef_callee["GetContextRef"]
    alIsFilter -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alIsFilter -->|"call"| LookupUIntMapKey_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alIsFilter -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x4071ec` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x407208` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x407228` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9232c8` | — | — | DATA | No | Yes |
| `0x86c698` | — | — | INDIRECTION | No | Yes |
| `0x89e890` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alIsFilter | — | WRITE | Yes | Yes |
