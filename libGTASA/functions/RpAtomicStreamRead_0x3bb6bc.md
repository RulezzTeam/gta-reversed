# Function: `RpAtomicStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3bb6bc` |
| **Signature** | `RpAtomic * RpAtomicStreamRead(RwStream * stream)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x3bb6bc` .. `0x3bb6e7` |

## Function Metadata

**Comment:**

baclump.cpp:4442
DWARF DIE: 1acfa5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3bb6bc
 * Signature: RpAtomic * RpAtomicStreamRead(RwStream * stream)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClumpAtomicStreamRead @ 0x3bb6e8 | (global)
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: RwStream * | RwStream
 * TYPE: /DWARF/baclump.cpp/rpGeometryList
pack()
Structure rpGeometryList {
   0   RpGeometry * *   8   geom | /DWARF/baclump.cpp/rpGeometryList
pack()
Structure rpGeometryList {
   0   RpGeometry * *   8   geometries   ""
   8   RwInt32   4   numGeoms   ""
}
Length: 16 Alignment: 8
 * TYPE: /DWARF/babinfrm.h/rwFrameList
pack()
Structure rwFrameList {
   0   RwFrame * *   8   frames   ""
   | /DWARF/babinfrm.h/rwFrameList
pack()
Structure rwFrameList {
   0   RwFrame * *   8   frames   ""
   8   RwInt32   4   numFrames   ""
}
Length: 16 Alignment: 8
 */

/* baclump.cpp:4442
   DWARF DIE: 1acfa5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * RpAtomicStreamRead(RwStream *stream)

{
  RpAtomic *pRVar1;
  rpGeometryList rStack_30;
  rwFrameList rStack_20;
  
                    /* Unresolved local var: rpGeometryList gl@[???]
                       Unresolved local var: rwFrameList fl@[???] */
  rStack_20.numFrames = 0;
  rStack_30.numGeoms = 0;
  pRVar1 = ClumpAtomicStreamRead(stream,&rStack_20,&rStack_30);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3bb6bc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3bb6c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3bb6d0` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3 | `0x3bb6d4` | **COPY** | `(stack, 0xffffffffffffffd8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x3bb6d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3bb6e8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 5 | `0x3bb6d8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x3bb6d8` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 4)` | `(stack, 0xffffffffffffffe8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3bb6e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 29 | 44 | 15 |
| stream | (register, 0x4000, 8) | ? | — | 29 | 29 | 0 |
| rStack_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 27 | 55 | 28 |
| rStack_30 | (stack, 0xffffffffffffffd8, 4) | ? | — | 55 | 55 | 0 |
| rStack_20 | (stack, 0xffffffffffffffe8, 4) | ? | — | 24 | 56 | 32 |
| rStack_20 | (stack, 0xffffffffffffffe8, 4) | ? | — | 56 | 56 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| stream | RwStream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpAtomic * | (register, 0x4000, 8) |
| stream | RwStream * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 9

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3bb6bc | — |
| stmt_0 | StmtNode | assignment | 0x3bb6bc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3bb6c8 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3bb6d0 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3bb6d4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffd8, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x3bb6d8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (ram, 0x3bb6e8, 8), (register, 0x4000, 8), (unique, 0x2... | — | — |
| stmt_10 | StmtNode | assignment | 0x3bb6d8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x3bb6d8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffe8, 4) (stack, 0xffffffffffffffe8, 4), (const, 0x1d, 4) | — | — |
| stmt_14 | StmtNode | return | 0x3bb6e4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3bb6bc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd0, 8) | inferred |
| 1 | 0x3bb6c8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 2 | 0x3bb6d0 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 3 | 0x3bb6d4 | (stack, 0xffffffffffffffd8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffd8, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x3bb6d8 | (register, 0x4000, 8) = (ram, 0x3bb6e8, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (register, 0x8, 8)) | (register, 0x4000, 8) | (ram, 0x3bb6e8, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (r... | inferred |
| 5 | 0x3bb6d8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4) | inferred |
| 6 | 0x3bb6d8 | (stack, 0xffffffffffffffe8, 4) = indirect((stack, 0xffffffffffffffe8, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffe8, 4) | (stack, 0xffffffffffffffe8, 4), (const, 0x1d, 4) | inferred |
| 7 | 0x3bb6e4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bb6bc\n0x3bb6e4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3bb6bc | 0x3bb6e4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3bb6bc\n0x3bb6e7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3bb6bc | 0x3bb6e7 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | stream | RwStream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3bb6e8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpAtomicStreamRead["RpAtomicStreamRead"]
    ClumpAtomicStreamRead_callee["ClumpAtomicStreamRead"]
    RpAtomicStreamRead -->|"call"| ClumpAtomicStreamRead_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClumpAtomicStreamRead` | `—` | `0x3bb6e8` | `0x3bb6d8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ae60` | — | — | INDIRECTION | No | Yes |
| `0x898460` | — | — | DATA | No | Yes |
