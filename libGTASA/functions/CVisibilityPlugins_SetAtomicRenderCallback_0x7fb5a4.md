# Function: `SetAtomicRenderCallback`

> **Qualified Name:** `CVisibilityPlugins::SetAtomicRenderCallback`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb5a4` |
| **Signature** | `void SetAtomicRenderCallback(RpAtomic * pAtomic, RpAtomicCallBackRender renderCB)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x7fb5a4` .. `0x7fb5bb` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1493
DWARF DIE: 12ef264
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fb5a4
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void SetAtomicRenderCallback(RpAtomic * pAtomic, RpAtomicCallBackRender renderCB)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: undefined * | undefined
 * TYPE: typedef RpAtomicCallBackRender _func_RpAtomic_ptr_RpAtomic_ptr * | typedef RpAtomicCallBackRender _func_RpAtomic_ptr_RpAtomic_ptr
 * TYPE: RpAtomic * | RpAtomic
 */

/* VisibilityPlugins.cpp:1493
   DWARF DIE: 12ef264
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVisibilityPlugins::SetAtomicRenderCallback(RpAtomic *pAtomic,RpAtomicCallBackRender renderCB)

{
  code *pcVar1;
  
  pcVar1 = AtomicDefaultRenderCallBack;
  if (renderCB != (RpAtomicCallBackRender)0x0) {
    pcVar1 = renderCB;
  }
  pAtomic->renderCallBack = pcVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb5a8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x3b9b08, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7fb5ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x7fb5b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7fb5b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4040, 8), (unique, 0x10000011, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x7fb5b0` | **COPY** | `(unique, 0x10000011, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 5 | `0x7fb5b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 6 | `0x7fb5b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7fb5b8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (unique, 0x3b500, 8) | ? | — | 18 | 21 | 3 |
| pcVar1 | (unique, 0x10000011, 8) | ? | — | 21 | 25 | 4 |
| pcVar1 | (register, 0x4040, 8) | ? | — | 2 | 21 | 19 |
| renderCB | (register, 0x4008, 8) | ? | — | 8 | 25 | 17 |
| pAtomic | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| renderCB | typedef RpAtomicCallBackRender _func_RpAtomic_ptr_RpAtomic_ptr * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pcVar1 | (unique, 0x3b500, 8) | 0x7fb5b0 | STORE@0x7fb5b4 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 9

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fb5a4 | — |
| block_1 | BlockNode | B1 | 0x7fb5b0 | — |
| block_2 | BlockNode | B2 | 0x7fb5b0 | — |
| stmt_0 | StmtNode | assignment | 0x7fb5a8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x3b9b08, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fb5ac | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x7fb5b0 | 2 |
| expr_5 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fb5b0 | 3 |
| expr_7 | ExprNode | (unique, 0x3b500, 8) (register, 0x4040, 8), (unique, 0x10000011, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fb5b0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000011, 8) (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7fb5b4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fb5b4 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_14 | StmtNode | return | 0x7fb5b8 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fb5a8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9b08, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x3b9b08, 8) | inferred |
| 1 | 0x7fb5ac | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7fb5b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 3 | 0x7fb5b0 | (unique, 0x3b500, 8) = phi((register, 0x4040, 8), (unique, 0x10000011, 8)) | (unique, 0x3b500, 8) | (register, 0x4040, 8), (unique, 0x10000011, 8) | inferred |
| 4 | 0x7fb5b0 | (unique, 0x10000011, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000011, 8) | (register, 0x4008, 8) | inferred |
| 5 | 0x7fb5b4 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 6 | 0x7fb5b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 7 | 0x7fb5b8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb5a4\n0x7fb5b0"]
    BB1["Block 1\n0x7fb5b0\n0x7fb5b0"]
    BB2["Block 2\n0x7fb5b0\n0x7fb5b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb5a4 | 0x7fb5b0 | 0 | 2 |
| 1 | 0x7fb5b0 | 0x7fb5b0 | 1 | 1 |
| 2 | 0x7fb5b0 | 0x7fb5b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb5a4\n0x7fb5bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fb5a4 | 0x7fb5bb | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | renderCB | typedef RpAtomicCallBackRender _func_... |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetAtomicRenderCallback["SetAtomicRenderCallback"]
    SetAtomicRenderCallback_caller["SetAtomicRenderCallback"]
    SetAtomicRenderCallback_caller --> SetAtomicRenderCallback
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetAtomicRenderCallback` | `CVisibilityPlugins` | `0x32b420` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946ac0` | — | — | DATA | No | Yes |
| `0x32b42c` | CVisibilityPlugins::SetAtomicRenderCallback | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x8878b8` | — | — | INDIRECTION | No | Yes |
| `0x90f6b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CVisibilityPlugins::SetAtomicRenderCallback | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

