# Function: `alIsSource`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40935c` |
| **Signature** | `ALboolean alIsSource(ALuint source)` |
| **Return Type** | `typedef ALboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x40935c` .. `0x4093ab` |

## Function Metadata

**Comment:**

alSource.c:1343
DWARF DIE: 21c664
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x40935c
 * Signature: ALboolean alIsSource(ALuint source)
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
/* alSource.c:1343
   DWARF DIE: 21c664
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALboolean alIsSource(ALuint source)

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
    pAVar2 = LookupUIntMapKey(&context->SourceMap,source);
    bVar1 = pAVar2 != (ALvoid *)0x0;
    ALCcontext_DecRef(context);
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x40936c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x409374` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x409374` | **CBRANCH** | `` | `(ram, 0x409398, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x409378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x409380` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 5 | `0x409384` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x409390` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x409394` | **BRANCH** | `` | `(ram, 0x40939c, 1)` | Unconditional jump to target address |
| 8 | `0x409398` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x40939c` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x108, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4093a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x4093a8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| source | (register, 0x4000, 4) | ? | — | 34 | 34 | 0 |
| bVar1 | (register, 0x108, 1) | ? | — | 40 | 135 | 95 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 119 | 135 | 16 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 135 | 138 | 3 |
| context | (register, 0x4000, 8) | ? | — | 21 | 159 | 138 |
| pAVar2 | (register, 0x4000, 8) | ? | — | 34 | 40 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x40a0, 1) | 0x40939c | COPY@0x4093a8 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x40935c | — |
| block_1 | BlockNode | B1 | 0x409398 | — |
| block_2 | BlockNode | B2 | 0x409378 | — |
| block_3 | BlockNode | B3 | 0x40939c | — |
| stmt_0 | StmtNode | call | 0x40936c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x409374 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x409374 | 2 |
| expr_5 | ExprNode | None (ram, 0x409398, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x409378 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | call | 0x409380 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_10 | StmtNode | assignment | 0x409384 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x409390 | 6 |
| expr_13 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x409394 | 7 |
| expr_15 | ExprNode | None (ram, 0x40939c, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x409398 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x40939c | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 1) (register, 0x108, 1), (register, 0x40a0, 1) | — | — |
| stmt_20 | StmtNode | return | 0x4093a8 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x4093a8 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x40936c | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x409374 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x409374 | if ((unique, 0x31600, 1)) goto (ram, 0x409398, 1) |  | (ram, 0x409398, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x409378 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 4 | 0x409380 | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x409384 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x409390 | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x409394 | branch((ram, 0x40939c, 1)) |  | (ram, 0x40939c, 1) | inferred |
| 8 | 0x409398 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x40939c | (register, 0x40a0, 1) = phi((register, 0x108, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x108, 1), (register, 0x40a0, 1) | inferred |
| 10 | 0x4093a8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x4093a8 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x40935c\n0x409374"]
    BB1["Block 1\n0x409398\n0x409398"]
    BB2["Block 2\n0x409378\n0x409394"]
    BB3["Block 3\n0x40939c\n0x4093a8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40935c | 0x409374 | 0 | 2 |
| 1 | 0x409398 | 0x409398 | 1 | 1 |
| 2 | 0x409378 | 0x409394 | 1 | 1 |
| 3 | 0x40939c | 0x4093a8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x40935c\n0x409377"]
    BB1["Block 1\n0x409378\n0x409397"]
    BB2["Block 2\n0x409398\n0x40939b"]
    BB3["Block 3\n0x40939c\n0x4093ab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x40935c | 0x409377 | 7 |
| 1 | 0x409378 | 0x409397 | 8 |
| 2 | 0x409398 | 0x40939b | 1 |
| 3 | 0x40939c | 0x4093ab | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |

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
    alIsSource["alIsSource"]
    GetContextRef_callee["GetContextRef"]
    alIsSource -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alIsSource -->|"call"| LookupUIntMapKey_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alIsSource -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x40936c` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x409380` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x409390` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x922ff8` | — | — | DATA | No | Yes |
| `0x86c760` | — | — | INDIRECTION | No | Yes |
| `0x89ec30` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alIsSource | — | WRITE | Yes | Yes |
