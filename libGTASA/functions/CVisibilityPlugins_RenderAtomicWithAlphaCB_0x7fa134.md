# Function: `RenderAtomicWithAlphaCB`

> **Qualified Name:** `CVisibilityPlugins::RenderAtomicWithAlphaCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fa134` |
| **Signature** | `RpAtomic * RenderAtomicWithAlphaCB(RpAtomic * pAtomic, void * pAlpha)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x7fa134` .. `0x7fa17f` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:943
DWARF DIE: 12edca0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fa134
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RpAtomic * RenderAtomicWithAlphaCB(RpAtomic * pAtomic, void * pAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_EnableAlphaModulate @ 0x3266e0 | (global)
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * CALLEE: emu_DisableAlphaModulate @ 0x31ede0 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: void * | void
 */

/* VisibilityPlugins.cpp:943
   DWARF DIE: 12edca0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVisibilityPlugins::RenderAtomicWithAlphaCB(RpAtomic *pAtomic,void *pAlpha)

{
  if (((pAtomic->object).object.flags >> 2 & 1) != 0) {
                    /* Begin: inline void RenderAtomicWithAlpha(RpAtomic * pAtomic, int32 alpha) */
    emu_EnableAlphaModulate((float)(float16)ZEXT416((uint)((float)*(int *)pAlpha / 255.0)));
    AtomicDefaultRenderCallBack(pAtomic);
    emu_DisableAlphaModulate();
  }
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fa144` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7fa144` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fa144` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(unique, 0x1000002a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7fa144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000003a, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7fa148` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000028, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x7fa148` | **CBRANCH** | `` | `(ram, 0x7fa170, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7fa148` | **INT_RIGHT** | `(unique, 0x10000027, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x7fa148` | **INT_AND** | `(unique, 0x10000028, 1)` | `(unique, 0x10000027, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x7fa14c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 9 | `0x7fa14c` | **CAST** | `(unique, 0x10000052, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 10 | `0x7fa158` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 11 | `0x7fa15c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 12 | `0x7fa15c` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x1000005a, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x7fa15c` | **CAST** | `(unique, 0x1000005a, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 14 | `0x7fa160` | **CALL** | `` | `(ram, 0x3266e0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 15 | `0x7fa160` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000005e, 16)` | P-code operation |
| 16 | `0x7fa160` | **CAST** | `(unique, 0x1000005e, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 17 | `0x7fa168` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 18 | `0x7fa16c` | **CALL** | `` | `(ram, 0x31ede0, 8)` | Direct function call |
| 19 | `0x7fa174` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 20 | `0x7fa17c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALL | Direct function call |
| FLOAT2FLOAT | P-code operation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 52 | 185 | 133 |
| pAlpha | (register, 0x4008, 8) | ? | — | 190 | 190 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |
| pAlpha | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fa134 | — |
| block_1 | BlockNode | B1 | 0x7fa14c | — |
| block_2 | BlockNode | B2 | 0x7fa170 | — |
| stmt_0 | StmtNode | load | 0x7fa144 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fa144 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fa144 | 2 |
| expr_5 | ExprNode | (unique, 0x1000003a, 8) (unique, 0x1000002a, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fa144 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000003a, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fa148 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000028, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x7fa148 | 5 |
| expr_11 | ExprNode | None (ram, 0x7fa170, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7fa148 | 6 |
| expr_13 | ExprNode | (unique, 0x10000027, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fa148 | 7 |
| expr_15 | ExprNode | (unique, 0x10000028, 1) (unique, 0x10000027, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | load | 0x7fa14c | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7fa14c | 9 |
| expr_19 | ExprNode | (unique, 0x10000052, 8) (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7fa158 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fa15c | 11 |
| expr_23 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x437f0000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7fa15c | 12 |
| expr_25 | ExprNode | (register, 0x5000, 16) (unique, 0x1000005a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7fa15c | 13 |
| expr_27 | ExprNode | (unique, 0x1000005a, 4) (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | call | 0x7fa160 | 14 |
| expr_29 | ExprNode | None (ram, 0x3266e0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7fa160 | 15 |
| expr_31 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000005e, 16) | — | — |
| stmt_32 | StmtNode | assignment | 0x7fa160 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005e, 16) (register, 0x5000, 16) | — | — |
| stmt_34 | StmtNode | call | 0x7fa168 | 17 |
| expr_35 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | call | 0x7fa16c | 18 |
| expr_37 | ExprNode | None (ram, 0x31ede0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7fa174 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | return | 0x7fa17c | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fa144 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7fa144 | (unique, 0x1000002a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7fa144 | (unique, 0x1000003a, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x0, 8)) | (unique, 0x1000003a, 8) | (unique, 0x1000002a, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7fa144 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000003a, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000003a, 8), (const, 0x2, 8) | inferred |
| 4 | 0x7fa148 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000028, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000028, 1), (const, 0x0, 1) | inferred |
| 5 | 0x7fa148 | if ((unique, 0x30c00, 1)) goto (ram, 0x7fa170, 1) |  | (ram, 0x7fa170, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x7fa148 | (unique, 0x10000027, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000027, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 7 | 0x7fa148 | (unique, 0x10000028, 1) = int_and((unique, 0x10000027, 1), (const, 0x1, 1)) | (unique, 0x10000028, 1) | (unique, 0x10000027, 1), (const, 0x1, 1) | inferred |
| 8 | 0x7fa14c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 9 | 0x7fa14c | (unique, 0x10000052, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000052, 8) | (register, 0x4008, 8) | inferred |
| 10 | 0x7fa158 | (register, 0x5000, 4) = int2float((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 11 | 0x7fa15c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x437f0000, 4) | inferred |
| 12 | 0x7fa15c | (register, 0x5000, 16) = int_zext((unique, 0x1000005a, 4)) | (register, 0x5000, 16) | (unique, 0x1000005a, 4) | inferred |
| 13 | 0x7fa15c | (unique, 0x1000005a, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000005a, 4) | (register, 0x5000, 4) | inferred |
| 14 | 0x7fa160 | (ram, 0x3266e0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x3266e0, 8), (VARIABLE, 0x0, 4) | inferred |
| 15 | 0x7fa160 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000005e, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000005e, 16) | inferred |
| 16 | 0x7fa160 | (unique, 0x1000005e, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000005e, 16) | (register, 0x5000, 16) | inferred |
| 17 | 0x7fa168 | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x7fa16c | (ram, 0x31ede0, 8)() |  | (ram, 0x31ede0, 8) | inferred |
| 19 | 0x7fa174 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 20 | 0x7fa17c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa134\n0x7fa148"]
    BB1["Block 1\n0x7fa14c\n0x7fa16c"]
    BB2["Block 2\n0x7fa170\n0x7fa17c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fa134 | 0x7fa148 | 0 | 2 |
| 1 | 0x7fa14c | 0x7fa16c | 1 | 1 |
| 2 | 0x7fa170 | 0x7fa17c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7fa134\n0x7fa14b"]
    BB1["Block 1\n0x7fa14c\n0x7fa16f"]
    BB2["Block 2\n0x7fa170\n0x7fa17f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fa134 | 0x7fa14b | 6 |
| 1 | 0x7fa14c | 0x7fa16f | 9 |
| 2 | 0x7fa170 | 0x7fa17f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |
| parameter | pAlpha | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3266e0, 8) |
| call_arg | callee: (ram, 0x326ce0, 8) |
| call_arg | callee: (ram, 0x31ede0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RenderAtomicWithAlphaCB["RenderAtomicWithAlphaCB"]
    emu_EnableAlphaModulate_callee["emu_EnableAlphaModulate"]
    RenderAtomicWithAlphaCB -->|"call"| emu_EnableAlphaModulate_callee
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderAtomicWithAlphaCB -->|"call"| AtomicDefaultRenderCallBack_callee
    emu_DisableAlphaModulate_callee["emu_DisableAlphaModulate"]
    RenderAtomicWithAlphaCB -->|"call"| emu_DisableAlphaModulate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_EnableAlphaModulate` | `—` | `0x3266e0` | `0x7fa160` | No | Yes | emu_EnableAlphaModulate |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7fa168` | No | Yes | AtomicDefaultRenderCallBack |
| `emu_DisableAlphaModulate` | `—` | `0x31ede0` | `0x7fa16c` | No | Yes | emu_DisableAlphaModulate |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a4c0` | — | — | DATA | No | Yes |
| `0x8877f0` | — | — | INDIRECTION | No | Yes |
| `0x90f380` | — | — | DATA | No | Yes |
| `0x7fbebc` | CVisibilityPlugins::RenderEntity | CVisibilityPlugins | PARAM | No | Yes |
| `0x7fa1b4` | CVisibilityPlugins::RenderFadingClump | CVisibilityPlugins | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVisibilityPlugins::RenderAtomicWithAlphaCB | CVisibilityPlugins | WRITE | Yes | Yes |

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

