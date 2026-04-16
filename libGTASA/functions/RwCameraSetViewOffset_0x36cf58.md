# Function: `RwCameraSetViewOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36cf58` |
| **Signature** | `RwCamera * RwCameraSetViewOffset(RwCamera * camera, RwV2d * offset)` |
| **Return Type** | `RwCamera *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x36cf58` .. `0x36cf8b` |

## Function Metadata

**Comment:**

bacamera.cpp:1093
DWARF DIE: d388a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36cf58
 * Signature: RwCamera * RwCameraSetViewOffset(RwCamera * camera, RwV2d * offset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: RwCamera * | RwCamera
 * TYPE: RwV2d * | RwV2d
 * TYPE: RwFrame * | RwFrame
 */

/* bacamera.cpp:1093
   DWARF DIE: d388a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwCamera * RwCameraSetViewOffset(RwCamera *camera,RwV2d *offset)

{
  RwFrame *frame;
  
                    /* Unresolved local var: RwFrame * frame@[???] */
  frame = (camera->object).object.parent;
  camera->viewOffset = *offset;
  if (frame != (RwFrame *)0x0) {
    RwFrameUpdateObjects(frame);
  }
  return camera;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36cf68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 1 | `0x36cf6c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x36cf6c` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x36cf6c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x36cf6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000022, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x36cf70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 6 | `0x36cf70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x36cf74` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 8 | `0x36cf74` | **CBRANCH** | `` | `(ram, 0x36cf7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x36cf78` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 10 | `0x36cf80` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 11 | `0x36cf88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camera | (register, 0x4000, 8) | ? | — | 33 | 66 | 33 |
| offset | (register, 0x4008, 8) | ? | — | 18 | 18 | 0 |
| frame | (register, 0x4000, 8) | ? | — | 20 | 26 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |
| offset | RwV2d * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| camera | RwCamera * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36cf58 | — |
| block_1 | BlockNode | B1 | 0x36cf78 | — |
| block_2 | BlockNode | B2 | 0x36cf7c | — |
| stmt_0 | StmtNode | load | 0x36cf68 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | load | 0x36cf6c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x36cf6c | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x36cf6c | 3 |
| expr_7 | ExprNode | (unique, 0x10000022, 8) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x36cf6c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000022, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | store | 0x36cf70 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x36cf70 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x36cf74 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x36cf74 | 8 |
| expr_17 | ExprNode | None (ram, 0x36cf7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | call | 0x36cf78 | 9 |
| expr_19 | ExprNode | None (ram, 0x321f90, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36cf80 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | return | 0x36cf88 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36cf68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 1 | 0x36cf6c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x36cf6c | (unique, 0x1000000a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x36cf6c | (unique, 0x10000022, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 4 | 0x36cf6c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000022, 8), (const, 0x8, 8) | inferred |
| 5 | 0x36cf70 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 6 | 0x36cf70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 7 | 0x36cf74 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x36cf74 | if ((unique, 0x31600, 1)) goto (ram, 0x36cf7c, 1) |  | (ram, 0x36cf7c, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x36cf78 | (ram, 0x321f90, 8)((register, 0x4000, 8)) |  | (ram, 0x321f90, 8), (register, 0x4000, 8) | inferred |
| 10 | 0x36cf80 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x36cf88 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36cf58\n0x36cf74"]
    BB1["Block 1\n0x36cf78\n0x36cf78"]
    BB2["Block 2\n0x36cf7c\n0x36cf88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36cf58 | 0x36cf74 | 0 | 2 |
| 1 | 0x36cf78 | 0x36cf78 | 1 | 1 |
| 2 | 0x36cf7c | 0x36cf88 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x36cf58\n0x36cf77"]
    BB1["Block 1\n0x36cf78\n0x36cf7b"]
    BB2["Block 2\n0x36cf7c\n0x36cf8b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36cf58 | 0x36cf77 | 8 |
| 1 | 0x36cf78 | 0x36cf7b | 1 |
| 2 | 0x36cf7c | 0x36cf8b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |
| parameter | offset | RwV2d * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x321f90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraSetViewOffset["RwCameraSetViewOffset"]
    RwCameraSetViewOffset_caller["RwCameraSetViewOffset"]
    RwCameraSetViewOffset_caller --> RwCameraSetViewOffset
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RwCameraSetViewOffset -->|"call"| RwFrameUpdateObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraSetViewOffset` | `—` | `0x320140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x36cf78` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941150` | — | — | DATA | No | Yes |
| `0x32014c` | RwCameraSetViewOffset | — | COMPUTED_CALL | Yes | Yes |
| `0x868850` | — | — | INDIRECTION | No | Yes |
| `0x88ebb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwCameraSetViewOffset | — | WRITE | Yes | Yes |
