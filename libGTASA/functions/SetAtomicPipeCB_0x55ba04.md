# Function: `SetAtomicPipeCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55ba04` |
| **Signature** | `RpAtomic * SetAtomicPipeCB(RpAtomic * pAtomic, void * data)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x55ba04` .. `0x55ba4b` |

## Function Metadata

**Comment:**

ClumpModelInfo.cpp:135
DWARF DIE: 7fee39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55ba04
 * Signature: RpAtomic * SetAtomicPipeCB(RpAtomic * pAtomic, void * data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsCBPCPipelineAttached @ 0x32c0a0 | CCustomBuildingRenderer
 * CALLEE: AtomicSetup @ 0x32ef50 | CCustomBuildingRenderer
 * CALLEE: IsCCPCPipelineAttached @ 0x31e440 | CCarFXRenderer
 * CALLEE: CustomCarPipeAtomicSetup @ 0x3223b0 | CCarFXRenderer
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: void * | void
 */

/* ClumpModelInfo.cpp:135
   DWARF DIE: 7fee39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * SetAtomicPipeCB(RpAtomic *pAtomic,void *data)

{
  RwBool RVar1;
  
                    /* Unresolved local var: CClumpModelInfo * clumpMI@[???] */
  RVar1 = CCustomBuildingRenderer::IsCBPCPipelineAttached(pAtomic);
  if (RVar1 == 0) {
    RVar1 = CCarFXRenderer::IsCCPCPipelineAttached(pAtomic);
    if (RVar1 != 0) {
      CCarFXRenderer::CustomCarPipeAtomicSetup(pAtomic);
    }
  }
  else {
    CCustomBuildingRenderer::AtomicSetup(pAtomic);
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55ba14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32c0a0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x55ba18` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x55ba18` | **CBRANCH** | `` | `(ram, 0x55ba28, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x55ba20` | **CALL** | `` | `(ram, 0x32ef50, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x55ba24` | **BRANCH** | `` | `(ram, 0x55ba3c, 1)` | Unconditional jump to target address |
| 5 | `0x55ba2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e440, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x55ba30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x55ba30` | **CBRANCH** | `` | `(ram, 0x55ba3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x55ba38` | **CALL** | `` | `(ram, 0x3223b0, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x55ba40` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 10 | `0x55ba48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 18 | 19 | 1 |
| RVar1 | (register, 0x4000, 4) | ? | — | 39 | 40 | 1 |
| pAtomic | (register, 0x4000, 8) | ? | — | 18 | 44 | 26 |
| data | (register, 0x4008, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |
| data | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55ba04 | — |
| block_1 | BlockNode | B1 | 0x55ba28 | — |
| block_2 | BlockNode | B2 | 0x55ba34 | — |
| block_3 | BlockNode | B3 | 0x55ba1c | — |
| block_4 | BlockNode | B4 | 0x55ba3c | — |
| stmt_0 | StmtNode | call | 0x55ba14 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32c0a0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55ba18 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x55ba18 | 2 |
| expr_5 | ExprNode | None (ram, 0x55ba28, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | call | 0x55ba20 | 3 |
| expr_7 | ExprNode | None (ram, 0x32ef50, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x55ba24 | 4 |
| expr_9 | ExprNode | None (ram, 0x55ba3c, 1) | — | — |
| stmt_10 | StmtNode | call | 0x55ba2c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x31e440, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x55ba30 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x55ba30 | 7 |
| expr_15 | ExprNode | None (ram, 0x55ba3c, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x55ba38 | 8 |
| expr_17 | ExprNode | None (ram, 0x3223b0, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55ba40 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | return | 0x55ba48 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55ba14 | (register, 0x4000, 4) = (ram, 0x32c0a0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32c0a0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x55ba18 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 2 | 0x55ba18 | if ((unique, 0x31500, 1)) goto (ram, 0x55ba28, 1) |  | (ram, 0x55ba28, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x55ba20 | (ram, 0x32ef50, 8)((register, 0x4000, 8)) |  | (ram, 0x32ef50, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x55ba24 | branch((ram, 0x55ba3c, 1)) |  | (ram, 0x55ba3c, 1) | inferred |
| 5 | 0x55ba2c | (register, 0x4000, 4) = (ram, 0x31e440, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31e440, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x55ba30 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x55ba30 | if ((unique, 0x31500, 1)) goto (ram, 0x55ba3c, 1) |  | (ram, 0x55ba3c, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x55ba38 | (ram, 0x3223b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3223b0, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x55ba40 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 10 | 0x55ba48 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55ba04\n0x55ba18"]
    BB1["Block 1\n0x55ba28\n0x55ba30"]
    BB2["Block 2\n0x55ba34\n0x55ba38"]
    BB3["Block 3\n0x55ba1c\n0x55ba24"]
    BB4["Block 4\n0x55ba3c\n0x55ba48"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55ba04 | 0x55ba18 | 0 | 2 |
| 1 | 0x55ba28 | 0x55ba30 | 1 | 2 |
| 2 | 0x55ba34 | 0x55ba38 | 1 | 1 |
| 3 | 0x55ba1c | 0x55ba24 | 1 | 1 |
| 4 | 0x55ba3c | 0x55ba48 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x55ba04\n0x55ba1b"]
    BB1["Block 1\n0x55ba1c\n0x55ba27"]
    BB2["Block 2\n0x55ba28\n0x55ba33"]
    BB3["Block 3\n0x55ba34\n0x55ba3b"]
    BB4["Block 4\n0x55ba3c\n0x55ba4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB4
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55ba04 | 0x55ba1b | 6 |
| 1 | 0x55ba1c | 0x55ba27 | 3 |
| 2 | 0x55ba28 | 0x55ba33 | 3 |
| 3 | 0x55ba34 | 0x55ba3b | 2 |
| 4 | 0x55ba3c | 0x55ba4b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |
| parameter | data | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c0a0, 8) |
| call_arg | callee: (ram, 0x32ef50, 8) |
| call_arg | callee: (ram, 0x31e440, 8) |
| call_arg | callee: (ram, 0x3223b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetAtomicPipeCB["SetAtomicPipeCB"]
    IsCBPCPipelineAttached_callee["IsCBPCPipelineAttached"]
    SetAtomicPipeCB -->|"call"| IsCBPCPipelineAttached_callee
    AtomicSetup_callee["AtomicSetup"]
    SetAtomicPipeCB -->|"call"| AtomicSetup_callee
    IsCCPCPipelineAttached_callee["IsCCPCPipelineAttached"]
    SetAtomicPipeCB -->|"call"| IsCCPCPipelineAttached_callee
    CustomCarPipeAtomicSetup_callee["CustomCarPipeAtomicSetup"]
    SetAtomicPipeCB -->|"call"| CustomCarPipeAtomicSetup_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsCBPCPipelineAttached` | `CCustomBuildingRenderer` | `0x32c0a0` | `0x55ba14` | No | Yes | IsCBPCPipelineAttached |
| `AtomicSetup` | `CCustomBuildingRenderer` | `0x32ef50` | `0x55ba20` | No | Yes | AtomicSetup |
| `IsCCPCPipelineAttached` | `CCarFXRenderer` | `0x31e440` | `0x55ba2c` | No | Yes | IsCCPCPipelineAttached |
| `CustomCarPipeAtomicSetup` | `CCarFXRenderer` | `0x3223b0` | `0x55ba38` | No | Yes | CustomCarPipeAtomicSetup |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8755d0` | — | — | INDIRECTION | No | Yes |
| `0x8c35d8` | — | — | DATA | No | Yes |
| `0x55b8cc` | CClumpModelInfo::SetClump | CClumpModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SetAtomicPipeCB | — | WRITE | Yes | Yes |
