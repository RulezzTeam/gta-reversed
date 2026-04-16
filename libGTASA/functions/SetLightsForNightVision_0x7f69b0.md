# Function: `SetLightsForNightVision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f69b0` |
| **Signature** | `void SetLightsForNightVision(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7f69b0` .. `0x7f69ff` |

## Function Metadata

**Comment:**

lights.cpp:652
DWARF DIE: 12d3134
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f69b0
 * Signature: void SetLightsForNightVision(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpLightSetColor @ 0x322900 | (global)
 * TYPE: /DWARF/bacolor.h/RwRGBAReal
pack()
Structure RwRGBAReal {
   0   RwReal   4   red   ""
   4   RwReal | /DWARF/bacolor.h/RwRGBAReal
pack()
Structure RwRGBAReal {
   0   RwReal   4   red   ""
   4   RwReal   4   green   ""
   8   RwReal   4   blue   ""
   12   RwReal   4   alpha   ""
}
Length: 16 Alignment: 4
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* lights.cpp:652
   DWARF DIE: 12d3134
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SetLightsForNightVision(void)

{
  RwRGBAReal local_20;
  
                    /* Unresolved local var: RwRGBAReal NightVisionFXColor@[???] */
  local_20.blue = 0.0;
  local_20.alpha = 1.0;
  local_20.red = 0.0;
  local_20.green = 1.0;
  RpLightSetColor(pAmbient,&local_20);
  RpLightSetColor(pDirect,&local_20);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f69b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7f69b0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f69d4` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)` | Concatenate two values into a larger one |
| 3 | `0x7f69d4` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4 | `0x7f69d4` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 5 | `0x7f69d4` | **PIECE** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)` | Concatenate two values into a larger one |
| 6 | `0x7f69d4` | **COPY** | `(stack, 0xffffffffffffffe0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 7 | `0x7f69d4` | **COPY** | `(stack, 0xffffffffffffffe4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 8 | `0x7f69dc` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b0, 8), (register, 0x8, 8)` | Direct function call |
| 9 | `0x7f69dc` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f69dc` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7f69dc` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7f69dc` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7f69f0` | **CALL** | `` | `(ram, 0x322900, 8), (ram, 0xe282b8, 8), (register, 0x8, 8)` | Direct function call |
| 14 | `0x7f69f0` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(stack, 0xffffffffffffffe0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7f69f0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7f69f0` | **INDIRECT** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7f69f0` | **INDIRECT** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7f69fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 19 | `0x7f69fc` | **COPY** | `(ram, 0xe282b0, 8)` | `(ram, 0xe282b0, 8)` | Direct copy/assignment of a value |
| 20 | `0x7f69fc` | **COPY** | `(ram, 0xe282b8, 8)` | `(ram, 0xe282b8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 92 | 113 | 21 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 92 | 93 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 8) | ? | — | 93 | 93 | 0 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f69b0 | — |
| stmt_0 | StmtNode | assignment | 0x7f69b0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f69b0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f69d4 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x7f69d4 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f69d4 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x3f800000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f69d4 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe4, 4), (stack, 0xffff... | — | — |
| stmt_12 | StmtNode | assignment | 0x7f69d4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffffe0, 4) (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f69d4 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffe4, 4) (const, 0x3f800000, 4) | — | — |
| stmt_16 | StmtNode | call | 0x7f69dc | 8 |
| expr_17 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b0, 8), (register, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f69dc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x23, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f69dc | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f69dc | 11 |
| expr_23 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f69dc | 12 |
| expr_25 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x23, 4) | — | — |
| stmt_26 | StmtNode | call | 0x7f69f0 | 13 |
| expr_27 | ExprNode | None (ram, 0x322900, 8), (ram, 0xe282b8, 8), (register, 0x8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f69f0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffe0, 8) (stack, 0xffffffffffffffe0, 8), (const, 0x2b, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f69f0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x2b, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f69f0 | 16 |
| expr_33 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8), (const, 0x2b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f69f0 | 17 |
| expr_35 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8), (const, 0x2b, 4) | — | — |
| stmt_36 | StmtNode | return | 0x7f69fc | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f69fc | 19 |
| expr_39 | ExprNode | (ram, 0xe282b0, 8) (ram, 0xe282b0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f69fc | 20 |
| expr_41 | ExprNode | (ram, 0xe282b8, 8) (ram, 0xe282b8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f69b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 1 | 0x7f69b0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe0, 8) | inferred |
| 2 | 0x7f69d4 | (stack, 0xffffffffffffffe8, 8) = piece((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 3 | 0x7f69d4 | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 4 | 0x7f69d4 | (stack, 0xffffffffffffffec, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x3f800000, 4) | inferred |
| 5 | 0x7f69d4 | (stack, 0xffffffffffffffe0, 8) = piece((stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe4, 4), (stack, 0xffffffffffffffe0, 4) | inferred |
| 6 | 0x7f69d4 | (stack, 0xffffffffffffffe0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe0, 4) | (const, 0x0, 4) | inferred |
| 7 | 0x7f69d4 | (stack, 0xffffffffffffffe4, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffe4, 4) | (const, 0x3f800000, 4) | inferred |
| 8 | 0x7f69dc | (ram, 0x322900, 8)((ram, 0xe282b0, 8), (register, 0x8, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b0, 8), (register, 0x8, 8) | inferred |
| 9 | 0x7f69dc | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x23, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x23, 4) | inferred |
| 10 | 0x7f69dc | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x23, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x23, 4) | inferred |
| 11 | 0x7f69dc | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x23, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x23, 4) | inferred |
| 12 | 0x7f69dc | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x23, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x23, 4) | inferred |
| 13 | 0x7f69f0 | (ram, 0x322900, 8)((ram, 0xe282b8, 8), (register, 0x8, 8)) |  | (ram, 0x322900, 8), (ram, 0xe282b8, 8), (register, 0x8, 8) | inferred |
| 14 | 0x7f69f0 | (stack, 0xffffffffffffffe0, 8) = indirect((stack, 0xffffffffffffffe0, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffffe0, 8) | (stack, 0xffffffffffffffe0, 8), (const, 0x2b, 4) | inferred |
| 15 | 0x7f69f0 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x2b, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x2b, 4) | inferred |
| 16 | 0x7f69f0 | (ram, 0xe282b0, 8) = indirect((ram, 0xe282b0, 8), (const, 0x2b, 4)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8), (const, 0x2b, 4) | inferred |
| 17 | 0x7f69f0 | (ram, 0xe282b8, 8) = indirect((ram, 0xe282b8, 8), (const, 0x2b, 4)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8), (const, 0x2b, 4) | inferred |
| 18 | 0x7f69fc | return  |  | (const, 0x0, 8) | inferred |
| 19 | 0x7f69fc | (ram, 0xe282b0, 8) = copy((ram, 0xe282b0, 8)) | (ram, 0xe282b0, 8) | (ram, 0xe282b0, 8) | inferred |
| 20 | 0x7f69fc | (ram, 0xe282b8, 8) = copy((ram, 0xe282b8, 8)) | (ram, 0xe282b8, 8) | (ram, 0xe282b8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined1[16] | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f69b0\n0x7f69fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f69b0 | 0x7f69fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f69b0\n0x7f69ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f69b0 | 0x7f69ff | 20 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322900, 8) |
| call_arg | callee: (ram, 0x322900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLightsForNightVision["SetLightsForNightVision"]
    SetLightsForNightVision_caller["SetLightsForNightVision"]
    SetLightsForNightVision_caller --> SetLightsForNightVision
    RpLightSetColor_callee["RpLightSetColor"]
    SetLightsForNightVision -->|"call"| RpLightSetColor_callee
    RpLightSetColor_callee["RpLightSetColor"]
    SetLightsForNightVision -->|"call"| RpLightSetColor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetLightsForNightVision` | `—` | `0x320d30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f69dc` | No | Yes | RpLightSetColor |
| `RpLightSetColor` | `—` | `0x322900` | `0x7f69f0` | No | Yes | RpLightSetColor |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941748` | — | — | DATA | No | Yes |
| `0x320d3c` | SetLightsForNightVision | — | COMPUTED_CALL | Yes | Yes |
| `0x887380` | — | — | INDIRECTION | No | Yes |
| `0x90e3d8` | — | — | DATA | No | Yes |
