# Function: `ShCamStdClumpRenderCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db6b0` |
| **Signature** | `RpAtomic * ShCamStdClumpRenderCB(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x7db6b0` .. `0x7db6f7` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:217
DWARF DIE: 126b13d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7db6b0
 * Signature: RpAtomic * ShCamStdClumpRenderCB(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * TYPE: typedef RpAtomicCallBackRender _func_RpAtomic_ptr_RpAtomic_ptr * | typedef RpAtomicCallBackRender _func_RpAtomic_ptr_RpAtomic_ptr
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 */

/* RealTimeShadow.cpp:217
   DWARF DIE: 126b13d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * ShCamStdClumpRenderCB(RpAtomic *pAtomic,void *pData)

{
  RpAtomicCallBackRender p_Var1;
  RpAtomicCallBackRender p_Var2;
  
                    /* Unresolved local var: RpAtomicCallBackRender pOldCB@[???] */
  p_Var2 = pAtomic->renderCallBack;
  pAtomic->renderCallBack = AtomicDefaultRenderCallBack;
  AtomicDefaultRenderCallBack(pAtomic);
  p_Var1 = AtomicDefaultRenderCallBack;
  if (p_Var2 != (RpAtomicCallBackRender)0x0) {
    p_Var1 = p_Var2;
  }
  pAtomic->renderCallBack = p_Var1;
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db6c8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7db6c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7db6cc` | **PTRSUB** | `(register, 0x40a8, 8)` | `(const, 0x0, 8), (const, 0x3b9b08, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7db6d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000012, 8)` | Store value to memory address |
| 4 | `0x7db6d0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x3b9b08, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7db6d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7db6d4` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x7db6d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x7db6dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7db6dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000032, 8), (unique, 0x1000003a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x7db6dc` | **COPY** | `(unique, 0x10000032, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 11 | `0x7db6dc` | **COPY** | `(unique, 0x1000003a, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 12 | `0x7db6e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 13 | `0x7db6e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7db6e4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x7db6f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| p_Var1 | (unique, 0x3b500, 8) | ? | — | 47 | 68 | 21 |
| p_Var1 | (unique, 0x10000032, 8) | ? | — | 68 | 91 | 23 |
| p_Var1 | (unique, 0x1000003a, 8) | ? | — | 68 | 92 | 24 |
| p_Var2 | (register, 0x40a0, 8) | ? | — | 25 | 92 | 67 |
| pData | (register, 0x4008, 8) | ? | — | — | — | — |
| pAtomic | (register, 0x4000, 8) | ? | — | 31 | 90 | 59 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| p_Var1 | (unique, 0x3b500, 8) | 0x7db6dc | STORE@0x7db6e0 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 14

## Decompiler AST

Nodes: 36 | Edges: 35

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7db6b0 | — |
| block_1 | BlockNode | B1 | 0x7db6dc | — |
| block_2 | BlockNode | B2 | 0x7db6dc | — |
| stmt_0 | StmtNode | load | 0x7db6c8 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7db6c8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7db6cc | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8), (const, 0x3b9b08, 8) | — | — |
| stmt_6 | StmtNode | store | 0x7db6d0 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000012, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7db6d0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x3b9b08, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7db6d0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_12 | StmtNode | call | 0x7db6d4 | 6 |
| expr_13 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7db6d8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7db6dc | 8 |
| expr_17 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7db6dc | 9 |
| expr_19 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7db6dc | 10 |
| expr_21 | ExprNode | (unique, 0x10000032, 8) (register, 0x40a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7db6dc | 11 |
| expr_23 | ExprNode | (unique, 0x1000003a, 8) (register, 0x40a0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7db6e0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7db6e0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7db6e4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x7db6f4 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7db6c8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7db6c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 2 | 0x7db6cc | (register, 0x40a8, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9b08, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8), (const, 0x3b9b08, 8) | inferred |
| 3 | 0x7db6d0 | *((unique, 0xc200, 8)) = (unique, 0x10000012, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000012, 8) | exact |
| 4 | 0x7db6d0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x3b9b08, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x3b9b08, 8) | inferred |
| 5 | 0x7db6d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 6 | 0x7db6d4 | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x7db6d8 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7db6dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 9 | 0x7db6dc | (unique, 0x3b500, 8) = phi((unique, 0x10000032, 8), (unique, 0x1000003a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000032, 8), (unique, 0x1000003a, 8) | inferred |
| 10 | 0x7db6dc | (unique, 0x10000032, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000032, 8) | (register, 0x40a8, 8) | inferred |
| 11 | 0x7db6dc | (unique, 0x1000003a, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000003a, 8) | (register, 0x40a0, 8) | inferred |
| 12 | 0x7db6e0 | *((unique, 0xc200, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8) | exact |
| 13 | 0x7db6e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 14 | 0x7db6e4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x7db6f4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7db6b0\n0x7db6dc"]
    BB1["Block 1\n0x7db6dc\n0x7db6dc"]
    BB2["Block 2\n0x7db6dc\n0x7db6f4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db6b0 | 0x7db6dc | 0 | 2 |
| 1 | 0x7db6dc | 0x7db6dc | 1 | 1 |
| 2 | 0x7db6dc | 0x7db6f4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7db6b0\n0x7db6f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7db6b0 | 0x7db6f7 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326ce0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ShCamStdClumpRenderCB["ShCamStdClumpRenderCB"]
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    ShCamStdClumpRenderCB -->|"call"| AtomicDefaultRenderCallBack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7db6d4` | No | Yes | AtomicDefaultRenderCallBack |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8868a0` | — | — | INDIRECTION | No | Yes |
| `0x90b388` | — | — | DATA | No | Yes |
| `0x7db5f0` | CShadowCamera::Update | CShadowCamera | PARAM | No | Yes |
| `0x7db4f0` | CShadowCamera::Update | CShadowCamera | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | ShCamStdClumpRenderCB | — | WRITE | Yes | Yes |
