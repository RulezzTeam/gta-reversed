# Function: `RpSkinAtomicSetType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x35e27c` |
| **Signature** | `RpAtomic * RpSkinAtomicSetType(RpAtomic * atomic, RpSkinType type)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x35e27c` .. `0x35e2d3` |

## Function Metadata

**Comment:**

rpskin.cpp:1799
DWARF DIE: 940bc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x35e27c
 * Signature: RpAtomic * RpSkinAtomicSetType(RpAtomic * atomic, RpSkinType type)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwEngineGetPluginOffset @ 0x31a770 | (global)
 * CALLEE: _rpSkinPipelinesAttach @ 0x31dee0 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: RpSkinType | RpSkinType
 */

/* rpskin.cpp:1799
   DWARF DIE: 940bc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * RpSkinAtomicSetType(RpAtomic *atomic,RpSkinType type)

{
  RwInt32 RVar1;
  RpAtomic *pRVar2;
  
                    /* Begin: inline RpAtomic * SkinAtomicAttachBestPipeForAttachedPlugins(RpAtomic
                       * atomic, RpSkinType type)
                       Begin: inline RwBool MatfxPluginIsAttached(void) */
  RVar1 = RwEngineGetPluginOffset(0x120);
  if ((type == rpSKINTYPEMATFX) && (RVar1 == -1)) {
    type = rpSKINTYPEGENERIC;
  }
  else {
                    /* Begin: inline RwBool ToonPluginIsAttached(void) */
    RVar1 = RwEngineGetPluginOffset(0x12e);
    if (RVar1 == -1 && type == rpSKINTYPETOON) {
      type = rpSKINTYPEGENERIC;
    }
  }
  pRVar2 = _rpSkinPipelinesAttach(atomic,type);
  return pRVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x35e294` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a770, 8), (const, 0x120, 4)` | Direct function call |
| 1 | `0x35e298` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2 | `0x35e29c` | **CBRANCH** | `` | `(ram, 0x35e2b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x35e2a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 4 | `0x35e2a4` | **CBRANCH** | `` | `(ram, 0x35e2b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x35e2a8` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 6 | `0x35e2ac` | **BRANCH** | `` | `(ram, 0x35e2c4, 1)` | Unconditional jump to target address |
| 7 | `0x35e2b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31a770, 8), (const, 0x12e, 4)` | Direct function call |
| 8 | `0x35e2b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 9 | `0x35e2bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 10 | `0x35e2c0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000027, 1)` | Conditional branch based on boolean condition |
| 11 | `0x35e2c0` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 12 | `0x35e2c0` | **BOOL_AND** | `(unique, 0x10000027, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 13 | `0x35e2c4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x35e2d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31dee0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 15 | `0x35e2d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| BOOL_AND | Boolean AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar2 | (register, 0x4000, 8) | ? | — | 64 | 65 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 23 | 41 | 18 |
| RVar1 | (register, 0x4000, 4) | ? | — | 68 | 74 | 6 |
| atomic | (register, 0x4000, 8) | ? | — | 64 | 64 | 0 |
| type | (unique, 0x3c500, 4) | ? | — | 104 | 222 | 118 |
| type | (register, 0x4008, 4) | ? | — | 64 | 222 | 158 |
| type | (register, 0x4008, 4) | ? | — | 222 | 223 | 1 |
| type | (register, 0x4008, 4) | ? | — | 29 | 225 | 196 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| atomic | RpAtomic * | 1 |
| type | RpSkinType | 4 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar2 | RpAtomic * | (register, 0x4000, 8) |
| atomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| type | (register, 0x4008, 4) | 0x35e2c4 | CALL@0x35e2d0 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 16

## Decompiler AST

Nodes: 39 | Edges: 38

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x35e27c | — |
| block_1 | BlockNode | B1 | 0x35e2a0 | — |
| block_2 | BlockNode | B2 | 0x35e2b0 | — |
| block_3 | BlockNode | B3 | 0x35e2c0 | — |
| block_4 | BlockNode | B4 | 0x35e2a8 | — |
| block_5 | BlockNode | B5 | 0x35e2c4 | — |
| stmt_0 | StmtNode | call | 0x35e294 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31a770, 8), (const, 0x120, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x35e298 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x35e29c | 2 |
| expr_5 | ExprNode | None (ram, 0x35e2b0, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x35e2a0 | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x35e2a4 | 4 |
| expr_9 | ExprNode | None (ram, 0x35e2b0, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x35e2a8 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 4) (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x35e2ac | 6 |
| expr_13 | ExprNode | None (ram, 0x35e2c4, 1) | — | — |
| stmt_14 | StmtNode | call | 0x35e2b4 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x31a770, 8), (const, 0x12e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x35e2b8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffffffff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x35e2bc | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x35e2c0 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (unique, 0x10000027, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x35e2c0 | 11 |
| expr_23 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x35e2c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000027, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x35e2c4 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (unique, ... | — | — |
| stmt_28 | StmtNode | call | 0x35e2d0 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x31dee0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_30 | StmtNode | return | 0x35e2d0 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x35e294 | (register, 0x4000, 4) = (ram, 0x31a770, 8)((const, 0x120, 4)) | (register, 0x4000, 4) | (ram, 0x31a770, 8), (const, 0x120, 4) | inferred |
| 1 | 0x35e298 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 2 | 0x35e29c | if ((register, 0x108, 1)) goto (ram, 0x35e2b0, 1) |  | (ram, 0x35e2b0, 1), (register, 0x108, 1) | inferred |
| 3 | 0x35e2a0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 4 | 0x35e2a4 | if ((register, 0x108, 1)) goto (ram, 0x35e2b0, 1) |  | (ram, 0x35e2b0, 1), (register, 0x108, 1) | inferred |
| 5 | 0x35e2a8 | (register, 0x4008, 4) = copy((const, 0x1, 4)) | (register, 0x4008, 4) | (const, 0x1, 4) | inferred |
| 6 | 0x35e2ac | branch((ram, 0x35e2c4, 1)) |  | (ram, 0x35e2c4, 1) | inferred |
| 7 | 0x35e2b4 | (register, 0x4000, 4) = (ram, 0x31a770, 8)((const, 0x12e, 4)) | (register, 0x4000, 4) | (ram, 0x31a770, 8), (const, 0x12e, 4) | inferred |
| 8 | 0x35e2b8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffffffff, 4) | inferred |
| 9 | 0x35e2bc | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 10 | 0x35e2c0 | if ((unique, 0x10000027, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000027, 1) | inferred |
| 11 | 0x35e2c0 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 12 | 0x35e2c0 | (unique, 0x10000027, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000027, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 13 | 0x35e2c4 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x3c500, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (unique, 0x3c500, 4) | inferred |
| 14 | 0x35e2d0 | (register, 0x4000, 8) = (ram, 0x31dee0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x31dee0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 15 | 0x35e2d0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x35e27c\n0x35e29c"]
    BB1["Block 1\n0x35e2a0\n0x35e2a4"]
    BB2["Block 2\n0x35e2b0\n0x35e2c0"]
    BB3["Block 3\n0x35e2c0\n0x35e2c0"]
    BB4["Block 4\n0x35e2a8\n0x35e2ac"]
    BB5["Block 5\n0x35e2c4\n0x35e2d0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x35e27c | 0x35e29c | 0 | 2 |
| 1 | 0x35e2a0 | 0x35e2a4 | 1 | 2 |
| 2 | 0x35e2b0 | 0x35e2c0 | 2 | 2 |
| 3 | 0x35e2c0 | 0x35e2c0 | 1 | 1 |
| 4 | 0x35e2a8 | 0x35e2ac | 1 | 1 |
| 5 | 0x35e2c4 | 0x35e2d0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x35e27c\n0x35e29f"]
    BB1["Block 1\n0x35e2a0\n0x35e2a7"]
    BB2["Block 2\n0x35e2a8\n0x35e2af"]
    BB3["Block 3\n0x35e2b0\n0x35e2c3"]
    BB4["Block 4\n0x35e2c4\n0x35e2d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x35e27c | 0x35e29f | 9 |
| 1 | 0x35e2a0 | 0x35e2a7 | 2 |
| 2 | 0x35e2a8 | 0x35e2af | 2 |
| 3 | 0x35e2b0 | 0x35e2c3 | 5 |
| 4 | 0x35e2c4 | 0x35e2d3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | atomic | RpAtomic * |
| parameter | type | RpSkinType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a770, 8) |
| call_arg | callee: (ram, 0x31a770, 8) |
| call_arg | callee: (ram, 0x31dee0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpSkinAtomicSetType["RpSkinAtomicSetType"]
    RpSkinAtomicSetType_caller["RpSkinAtomicSetType"]
    RpSkinAtomicSetType_caller --> RpSkinAtomicSetType
    RwEngineGetPluginOffset_callee["RwEngineGetPluginOffset"]
    RpSkinAtomicSetType -->|"call"| RwEngineGetPluginOffset_callee
    RwEngineGetPluginOffset_callee["RwEngineGetPluginOffset"]
    RpSkinAtomicSetType -->|"call"| RwEngineGetPluginOffset_callee
    _rpSkinPipelinesAttach_callee["_rpSkinPipelinesAttach"]
    RpSkinAtomicSetType -->|"call"| _rpSkinPipelinesAttach_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpSkinAtomicSetType` | `—` | `0x31c6c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwEngineGetPluginOffset` | `—` | `0x31a770` | `0x35e294` | No | Yes | RwEngineGetPluginOffset |
| `RwEngineGetPluginOffset` | `—` | `0x31a770` | `0x35e2b4` | No | Yes | RwEngineGetPluginOffset |
| `_rpSkinPipelinesAttach` | `—` | `0x31dee0` | `0x35e2d0` | No | Yes | _rpSkinPipelinesAttach |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f410` | — | — | DATA | No | Yes |
| `0x31c6cc` | RpSkinAtomicSetType | — | COMPUTED_CALL | Yes | Yes |
| `0x8680a8` | — | — | INDIRECTION | No | Yes |
| `0x88cd78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpSkinAtomicSetType | — | WRITE | Yes | Yes |
