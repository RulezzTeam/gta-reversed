# Function: `ShCamStdClumpRenderVehicleCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db66c` |
| **Signature** | `RpAtomic * ShCamStdClumpRenderVehicleCB(RpAtomic * pAtomic, void * pData)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x7db66c` .. `0x7db6af` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:227
DWARF DIE: 126b101
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7db66c
 * Signature: RpAtomic * ShCamStdClumpRenderVehicleCB(RpAtomic * pAtomic, void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * TYPE: void * | void
 * TYPE: RpAtomic * | RpAtomic
 */

/* RealTimeShadow.cpp:227
   DWARF DIE: 126b101
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * ShCamStdClumpRenderVehicleCB(RpAtomic *pAtomic,void *pData)

{
  if ((((pAtomic->object).object.flags >> 2 & 1) != 0) &&
     (pAtomic->renderCallBack != CVisibilityPlugins::RenderVehicleReallyLowDetailCB)) {
    AtomicDefaultRenderCallBack(pAtomic);
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db67c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7db67c` | **PTRSUB** | `(unique, 0x1000001d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7db67c` | **PTRSUB** | `(unique, 0x10000035, 8)` | `(unique, 0x1000001d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7db67c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000035, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7db680` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000012, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x7db680` | **CBRANCH** | `` | `(ram, 0x7db6a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7db680` | **INT_RIGHT** | `(unique, 0x10000011, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7db680` | **INT_AND** | `(unique, 0x10000012, 1)` | `(unique, 0x10000011, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x7db688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x7db688` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7db690` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x10000015, 8)` | Integer inequality comparison (!=) |
| 11 | `0x7db690` | **PTRSUB** | `(unique, 0x10000015, 8)` | `(const, 0x0, 8), (const, 0x7fa1e8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7db694` | **CBRANCH** | `` | `(ram, 0x7db6a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7db69c` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 14 | `0x7db6a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x7db6ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pData | (register, 0x4008, 8) | ? | — | — | — | — |
| pAtomic | (register, 0x4000, 8) | ? | — | 42 | 100 | 58 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 37 | Edges: 36

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7db66c | — |
| block_1 | BlockNode | B1 | 0x7db684 | — |
| block_2 | BlockNode | B2 | 0x7db698 | — |
| block_3 | BlockNode | B3 | 0x7db6a0 | — |
| stmt_0 | StmtNode | load | 0x7db67c | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7db67c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7db67c | 2 |
| expr_5 | ExprNode | (unique, 0x10000035, 8) (unique, 0x1000001d, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7db67c | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000035, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7db680 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000012, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x7db680 | 5 |
| expr_11 | ExprNode | None (ram, 0x7db6a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7db680 | 6 |
| expr_13 | ExprNode | (unique, 0x10000011, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7db680 | 7 |
| expr_15 | ExprNode | (unique, 0x10000012, 1) (unique, 0x10000011, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | load | 0x7db688 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7db688 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7db690 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (unique, 0x10000015, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7db690 | 11 |
| expr_23 | ExprNode | (unique, 0x10000015, 8) (const, 0x0, 8), (const, 0x7fa1e8, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x7db694 | 12 |
| expr_25 | ExprNode | None (ram, 0x7db6a0, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | call | 0x7db69c | 13 |
| expr_27 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7db6a4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x7db6ac | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7db67c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7db67c | (unique, 0x1000001d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7db67c | (unique, 0x10000035, 8) = ptrsub((unique, 0x1000001d, 8), (const, 0x0, 8)) | (unique, 0x10000035, 8) | (unique, 0x1000001d, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7db67c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000035, 8), (const, 0x2, 8) | inferred |
| 4 | 0x7db680 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000012, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000012, 1), (const, 0x0, 1) | inferred |
| 5 | 0x7db680 | if ((unique, 0x30c00, 1)) goto (ram, 0x7db6a0, 1) |  | (ram, 0x7db6a0, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x7db680 | (unique, 0x10000011, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000011, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 7 | 0x7db680 | (unique, 0x10000012, 1) = int_and((unique, 0x10000011, 1), (const, 0x1, 1)) | (unique, 0x10000012, 1) | (unique, 0x10000011, 1), (const, 0x1, 1) | inferred |
| 8 | 0x7db688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x7db688 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 10 | 0x7db690 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (unique, 0x10000015, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (unique, 0x10000015, 8) | inferred |
| 11 | 0x7db690 | (unique, 0x10000015, 8) = ptrsub((const, 0x0, 8), (const, 0x7fa1e8, 8)) | (unique, 0x10000015, 8) | (const, 0x0, 8), (const, 0x7fa1e8, 8) | inferred |
| 12 | 0x7db694 | if ((register, 0x108, 1)) goto (ram, 0x7db6a0, 1) |  | (ram, 0x7db6a0, 1), (register, 0x108, 1) | inferred |
| 13 | 0x7db69c | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 14 | 0x7db6a4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x7db6ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7db66c\n0x7db680"]
    BB1["Block 1\n0x7db684\n0x7db694"]
    BB2["Block 2\n0x7db698\n0x7db69c"]
    BB3["Block 3\n0x7db6a0\n0x7db6ac"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db66c | 0x7db680 | 0 | 2 |
| 1 | 0x7db684 | 0x7db694 | 1 | 2 |
| 2 | 0x7db698 | 0x7db69c | 1 | 1 |
| 3 | 0x7db6a0 | 0x7db6ac | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x7db66c\n0x7db683"]
    BB1["Block 1\n0x7db684\n0x7db697"]
    BB2["Block 2\n0x7db698\n0x7db69f"]
    BB3["Block 3\n0x7db6a0\n0x7db6af"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7db66c | 0x7db683 | 6 |
| 1 | 0x7db684 | 0x7db697 | 5 |
| 2 | 0x7db698 | 0x7db69f | 2 |
| 3 | 0x7db6a0 | 0x7db6af | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326ce0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ShCamStdClumpRenderVehicleCB["ShCamStdClumpRenderVehicleCB"]
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    ShCamStdClumpRenderVehicleCB -->|"call"| AtomicDefaultRenderCallBack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7db69c` | No | Yes | AtomicDefaultRenderCallBack |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x886898` | — | — | INDIRECTION | No | Yes |
| `0x90b368` | — | — | DATA | No | Yes |
| `0x7db4e4` | CShadowCamera::Update | CShadowCamera | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | ShCamStdClumpRenderVehicleCB | — | WRITE | Yes | Yes |
