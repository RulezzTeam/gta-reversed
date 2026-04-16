# Function: `alIsAuxiliaryEffectSlot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ed1d8` |
| **Signature** | `ALboolean alIsAuxiliaryEffectSlot(ALuint effectslot)` |
| **Return Type** | `typedef ALboolean uchar` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x3ed1d8` .. `0x3ed227` |

## Function Metadata

**Comment:**

alAuxEffectSlot.c:129
DWARF DIE: 202570
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ed1d8
 * Signature: ALboolean alIsAuxiliaryEffectSlot(ALuint effectslot)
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
/* alAuxEffectSlot.c:129
   DWARF DIE: 202570
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ALboolean alIsAuxiliaryEffectSlot(ALuint effectslot)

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
    pAVar2 = LookupUIntMapKey(&context->EffectSlotMap,effectslot);
    bVar1 = pAVar2 != (ALvoid *)0x0;
    ALCcontext_DecRef(context);
  }
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ed1e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ebe80, 8)` | Direct function call |
| 1 | `0x3ed1f0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2 | `0x3ed1f0` | **CBRANCH** | `` | `(ram, 0x3ed214, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3ed1f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ed1fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4)` | Direct function call |
| 5 | `0x3ed200` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3ed20c` | **CALL** | `` | `(ram, 0x3ecb98, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x3ed210` | **BRANCH** | `` | `(ram, 0x3ed218, 1)` | Unconditional jump to target address |
| 8 | `0x3ed214` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 9 | `0x3ed218` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x108, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3ed224` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x3ed224` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |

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
| effectslot | (register, 0x4000, 4) | ? | — | 34 | 34 | 0 |
| pAVar2 | (register, 0x4000, 8) | ? | — | 34 | 40 | 6 |
| context | (register, 0x4000, 8) | ? | — | 21 | 159 | 138 |
| bVar1 | (register, 0x108, 1) | ? | — | 40 | 135 | 95 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 119 | 135 | 16 |
| bVar1 | (register, 0x40a0, 1) | ? | — | 135 | 138 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| effectslot | typedef ALuint uint | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (register, 0x40a0, 1) | 0x3ed218 | COPY@0x3ed224 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 13

## Decompiler AST

Nodes: 29 | Edges: 28

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ed1d8 | — |
| block_1 | BlockNode | B1 | 0x3ed214 | — |
| block_2 | BlockNode | B2 | 0x3ed1f4 | — |
| block_3 | BlockNode | B3 | 0x3ed218 | — |
| stmt_0 | StmtNode | call | 0x3ed1e8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3ebe80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ed1f0 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x3ed1f0 | 2 |
| expr_5 | ExprNode | None (ram, 0x3ed214, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ed1f4 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | call | 0x3ed1fc | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_10 | StmtNode | assignment | 0x3ed200 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | call | 0x3ed20c | 6 |
| expr_13 | ExprNode | None (ram, 0x3ecb98, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x3ed210 | 7 |
| expr_15 | ExprNode | None (ram, 0x3ed218, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ed214 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 1) (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ed218 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 1) (register, 0x108, 1), (register, 0x40a0, 1) | — | — |
| stmt_20 | StmtNode | return | 0x3ed224 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ed224 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (register, 0x40a0, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ed1e8 | (register, 0x4000, 8) = (ram, 0x3ebe80, 8)() | (register, 0x4000, 8) | (ram, 0x3ebe80, 8) | inferred |
| 1 | 0x3ed1f0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x3ed1f0 | if ((unique, 0x31600, 1)) goto (ram, 0x3ed214, 1) |  | (ram, 0x3ed214, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x3ed1f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x3ed1fc | (register, 0x4000, 8) = (ram, 0x3ece94, 8)((unique, 0x23700, 8), (register, 0x4000, 4)) | (register, 0x4000, 8) | (ram, 0x3ece94, 8), (unique, 0x23700, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x3ed200 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3ed20c | (ram, 0x3ecb98, 8)((register, 0x4000, 8)) |  | (ram, 0x3ecb98, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x3ed210 | branch((ram, 0x3ed218, 1)) |  | (ram, 0x3ed218, 1) | inferred |
| 8 | 0x3ed214 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 9 | 0x3ed218 | (register, 0x40a0, 1) = phi((register, 0x108, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x108, 1), (register, 0x40a0, 1) | inferred |
| 10 | 0x3ed224 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x3ed224 | (register, 0x4000, 1) = copy((register, 0x40a0, 1)) | (register, 0x4000, 1) | (register, 0x40a0, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3ed1d8\n0x3ed1f0"]
    BB1["Block 1\n0x3ed214\n0x3ed214"]
    BB2["Block 2\n0x3ed1f4\n0x3ed210"]
    BB3["Block 3\n0x3ed218\n0x3ed224"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ed1d8 | 0x3ed1f0 | 0 | 2 |
| 1 | 0x3ed214 | 0x3ed214 | 1 | 1 |
| 2 | 0x3ed1f4 | 0x3ed210 | 1 | 1 |
| 3 | 0x3ed218 | 0x3ed224 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3ed1d8\n0x3ed1f3"]
    BB1["Block 1\n0x3ed1f4\n0x3ed213"]
    BB2["Block 2\n0x3ed214\n0x3ed217"]
    BB3["Block 3\n0x3ed218\n0x3ed227"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ed1d8 | 0x3ed1f3 | 7 |
| 1 | 0x3ed1f4 | 0x3ed213 | 8 |
| 2 | 0x3ed214 | 0x3ed217 | 1 |
| 3 | 0x3ed218 | 0x3ed227 | 4 |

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
| parameter | effectslot | typedef ALuint uint |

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
    alIsAuxiliaryEffectSlot["alIsAuxiliaryEffectSlot"]
    GetContextRef_callee["GetContextRef"]
    alIsAuxiliaryEffectSlot -->|"call"| GetContextRef_callee
    LookupUIntMapKey_callee["LookupUIntMapKey"]
    alIsAuxiliaryEffectSlot -->|"call"| LookupUIntMapKey_callee
    ALCcontext_DecRef_callee["ALCcontext_DecRef"]
    alIsAuxiliaryEffectSlot -->|"call"| ALCcontext_DecRef_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetContextRef` | `—` | `0x3ebe80` | `0x3ed1e8` | No | No |  |
| `LookupUIntMapKey` | `—` | `0x3ece94` | `0x3ed1fc` | No | No |  |
| `ALCcontext_DecRef` | `—` | `0x3ecb98` | `0x3ed20c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x923428` | — | — | DATA | No | Yes |
| `0x86c150` | — | — | INDIRECTION | No | Yes |
| `0x89d0f0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | alIsAuxiliaryEffectSlot | — | WRITE | Yes | Yes |
