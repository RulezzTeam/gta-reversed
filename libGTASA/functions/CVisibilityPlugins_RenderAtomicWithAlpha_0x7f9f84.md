# Function: `RenderAtomicWithAlpha`

> **Qualified Name:** `CVisibilityPlugins::RenderAtomicWithAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9f84` |
| **Signature** | `void RenderAtomicWithAlpha(RpAtomic * pAtomic, int32 alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x7f9f84` .. `0x7f9fbb` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:833
DWARF DIE: 12ed960
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f9f84
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void RenderAtomicWithAlpha(RpAtomic * pAtomic, int32 alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emu_EnableAlphaModulate @ 0x3266e0 | (global)
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * CALLEE: emu_DisableAlphaModulate @ 0x31ede0 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpAtomic * | RpAtomic
 */

/* VisibilityPlugins.cpp:833
   DWARF DIE: 12ed960
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CVisibilityPlugins::RenderAtomicWithAlpha(RpAtomic *pAtomic,int32 alpha)

{
                    /* Unresolved local var: RpGeometry * pGeom@[???] */
  emu_EnableAlphaModulate((float)(float16)ZEXT416((uint)((float)alpha / 255.0)));
  AtomicDefaultRenderCallBack(pAtomic);
  emu_DisableAlphaModulate();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9f98` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4008, 4)` | P-code operation |
| 1 | `0x7f9fa0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 2 | `0x7f9fa0` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(unique, 0x10000027, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x7f9fa0` | **CAST** | `(unique, 0x10000027, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 4 | `0x7f9fa4` | **CALL** | `` | `(ram, 0x3266e0, 8), (VARIABLE, 0x0, 4)` | Direct function call |
| 5 | `0x7f9fa4` | **FLOAT2FLOAT** | `(VARIABLE, 0x0, 4)` | `(unique, 0x1000002b, 16)` | P-code operation |
| 6 | `0x7f9fa4` | **CAST** | `(unique, 0x1000002b, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 7 | `0x7f9fac` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x7f9fb8` | **CALL** | `` | `(ram, 0x31ede0, 8)` | Direct function call |
| 9 | `0x7f9fb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| FLOAT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| alpha | (register, 0x4008, 4) | ? | — | 23 | 23 | 0 |
| pAtomic | (register, 0x4000, 8) | ? | — | 38 | 38 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| alpha | typedef int32 sdword | 1 |
| pAtomic | RpAtomic * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f9f84 | — |
| stmt_0 | StmtNode | assignment | 0x7f9f98 | 0 |
| expr_1 | ExprNode | (register, 0x5020, 4) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f9fa0 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f9fa0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 16) (unique, 0x10000027, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f9fa0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000027, 4) (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | call | 0x7f9fa4 | 4 |
| expr_9 | ExprNode | None (ram, 0x3266e0, 8), (VARIABLE, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f9fa4 | 5 |
| expr_11 | ExprNode | (VARIABLE, 0x0, 4) (unique, 0x1000002b, 16) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f9fa4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000002b, 16) (register, 0x5000, 16) | — | — |
| stmt_14 | StmtNode | call | 0x7f9fac | 7 |
| expr_15 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7f9fb8 | 8 |
| expr_17 | ExprNode | None (ram, 0x31ede0, 8) | — | — |
| stmt_18 | StmtNode | return | 0x7f9fb8 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9f98 | (register, 0x5020, 4) = int2float((register, 0x4008, 4)) | (register, 0x5020, 4) | (register, 0x4008, 4) | inferred |
| 1 | 0x7f9fa0 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 2 | 0x7f9fa0 | (register, 0x5000, 16) = int_zext((unique, 0x10000027, 4)) | (register, 0x5000, 16) | (unique, 0x10000027, 4) | inferred |
| 3 | 0x7f9fa0 | (unique, 0x10000027, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000027, 4) | (register, 0x5000, 4) | inferred |
| 4 | 0x7f9fa4 | (ram, 0x3266e0, 8)((VARIABLE, 0x0, 4)) |  | (ram, 0x3266e0, 8), (VARIABLE, 0x0, 4) | inferred |
| 5 | 0x7f9fa4 | (VARIABLE, 0x0, 4) = float2float((unique, 0x1000002b, 16)) | (VARIABLE, 0x0, 4) | (unique, 0x1000002b, 16) | inferred |
| 6 | 0x7f9fa4 | (unique, 0x1000002b, 16) = cast((register, 0x5000, 16)) | (unique, 0x1000002b, 16) | (register, 0x5000, 16) | inferred |
| 7 | 0x7f9fac | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x7f9fb8 | (ram, 0x31ede0, 8)() |  | (ram, 0x31ede0, 8) | inferred |
| 9 | 0x7f9fb8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9f84\n0x7f9fb8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9f84 | 0x7f9fb8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9f84\n0x7f9fbb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f9f84 | 0x7f9fbb | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | alpha | typedef int32 sdword |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3266e0, 8) |
| call_arg | callee: (ram, 0x326ce0, 8) |
| call_arg | callee: (ram, 0x31ede0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RenderAtomicWithAlpha["RenderAtomicWithAlpha"]
    emu_EnableAlphaModulate_callee["emu_EnableAlphaModulate"]
    RenderAtomicWithAlpha -->|"call"| emu_EnableAlphaModulate_callee
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderAtomicWithAlpha -->|"call"| AtomicDefaultRenderCallBack_callee
    emu_DisableAlphaModulate_callee["emu_DisableAlphaModulate"]
    RenderAtomicWithAlpha -->|"call"| emu_DisableAlphaModulate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emu_EnableAlphaModulate` | `—` | `0x3266e0` | `0x7f9fa4` | No | Yes | emu_EnableAlphaModulate |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7f9fac` | No | Yes | AtomicDefaultRenderCallBack |
| `emu_DisableAlphaModulate` | `—` | `0x31ede0` | `0x7f9fb8` | No | Yes | emu_DisableAlphaModulate |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8877c8` | — | — | INDIRECTION | No | Yes |
| `0x90f2f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVisibilityPlugins::RenderAtomicWithAlpha | CVisibilityPlugins | WRITE | Yes | Yes |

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

