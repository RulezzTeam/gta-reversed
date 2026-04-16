# Function: `RasterCreatePostEffects`

> **Qualified Name:** `CPostEffects::RasterCreatePostEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d68c0` |
| **Signature** | `RwRaster * RasterCreatePostEffects(CPostEffects * this, RwRect rect)` |
| **Return Type** | `RwRaster *` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7d68c0` .. `0x7d68e7` |

## Function Metadata

**Comment:**

PostEffects.cpp:339
DWARF DIE: 125accf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7d68c0
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: RwRaster * RasterCreatePostEffects(CPostEffects * this, RwRect rect)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * TYPE: /DWARF/batypes.h/RwRect
pack()
Structure RwRect {
   0   RwInt32   4   x   ""
   4   RwInt32   4   y | /DWARF/batypes.h/RwRect
pack()
Structure RwRect {
   0   RwInt32   4   x   ""
   4   RwInt32   4   y   ""
   8   RwInt32   4   w   ""
   12   RwInt32   4   h   ""
}
Length: 16 Alignment: 4
 * TYPE: RwRaster * | RwRaster
 * TYPE: CPostEffects * | CPostEffects
 */

/* PostEffects.cpp:339
   DWARF DIE: 125accf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

RwRaster * __thiscall CPostEffects::RasterCreatePostEffects(CPostEffects *this,RwRect rect)

{
  RwRaster *pRVar1;
  
  pRVar1 = RwRasterCreate(rect.x,rect.y,(Scene.camera)->frameBuffer->depth,5);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7d68d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7d68d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xd9b378, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7d68d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7d68d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7d68e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (unique, 0x10000009, 4), (register, 0x4008, 4), (...` | Direct function call |
| 5 | `0x7d68e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 6 | `0x7d68e4` | **SUBPIECE** | `(register, 0x4008, 4)` | `(VARIABLE, 0x0, 16), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x7d68e4` | **SUBPIECE** | `(unique, 0x10000009, 4)` | `(VARIABLE, 0x0, 16), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x7d68e4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7d68e4` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| rect | (VARIABLE, 0x0, 16) | ? | — | 22 | 31 | 9 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 14 | 15 | 1 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| rect | /DWARF/batypes.h/RwRect pack() Structure RwRect {    0   RwInt32   4   x   ""    4   RwInt32   4   y   ""    8   RwInt32   4   w   ""    12   RwInt32   4   h   "" } Length: 16 Alignment: 4  | 1 |
| this | CPostEffects * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RwRaster * | (register, 0x4000, 8) |
| this | CPostEffects * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7d68c0 | — |
| stmt_0 | StmtNode | load | 0x7d68d4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7d68d4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (ram, 0xd9b378, 8), (const, 0x80, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7d68d8 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7d68d8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_8 | StmtNode | call | 0x7d68e4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (unique, 0x10000009, 4), (register,... | — | — |
| stmt_10 | StmtNode | return | 0x7d68e4 | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7d68e4 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 4) (VARIABLE, 0x0, 16), (const, 0x4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7d68e4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000009, 4) (VARIABLE, 0x0, 16), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7d68e4 | 8 |
| expr_17 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0xe, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7d68e4 | 9 |
| expr_19 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7d68d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7d68d4 | (unique, 0xc200, 8) = ptrsub((ram, 0xd9b378, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (ram, 0xd9b378, 8), (const, 0x80, 8) | inferred |
| 2 | 0x7d68d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7d68d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 4 | 0x7d68e4 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((unique, 0x10000009, 4), (register, 0x4008, 4), (unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (unique, 0x10000009, 4), (register, 0x4008, 4),... | inferred |
| 5 | 0x7d68e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x7d68e4 | (register, 0x4008, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x4, 4)) | (register, 0x4008, 4) | (VARIABLE, 0x0, 16), (const, 0x4, 4) | inferred |
| 7 | 0x7d68e4 | (unique, 0x10000009, 4) = subpiece((VARIABLE, 0x0, 16), (const, 0x0, 4)) | (unique, 0x10000009, 4) | (VARIABLE, 0x0, 16), (const, 0x0, 4) | inferred |
| 8 | 0x7d68e4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xe, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xe, 4) | inferred |
| 9 | 0x7d68e4 | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d68c0\n0x7d68e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d68c0 | 0x7d68e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7d68c0\n0x7d68e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7d68c0 | 0x7d68e7 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | rect | /DWARF/batypes.h/RwRect pack() Struct... |
| parameter | this | CPostEffects * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a980, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RasterCreatePostEffects["RasterCreatePostEffects"]
    RwRasterCreate_callee["RwRasterCreate"]
    RasterCreatePostEffects -->|"call"| RwRasterCreate_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterCreate` | `—` | `0x31a980` | `0x7d68e4` | No | Yes | RwRasterCreate |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8866f0` | — | — | INDIRECTION | No | Yes |
| `0x90ac00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPostEffects::RasterCreatePostEffects | CPostEffects | DATA | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

