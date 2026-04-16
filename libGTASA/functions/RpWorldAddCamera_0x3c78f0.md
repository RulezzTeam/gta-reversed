# Function: `RpWorldAddCamera`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3c78f0` |
| **Signature** | `RpWorld * RpWorldAddCamera(RpWorld * world, RwCamera * camera)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x3c78f0` .. `0x3c792b` |

## Function Metadata

**Comment:**

baworobj.cpp:2185
DWARF DIE: 1d10d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3c78f0
 * Signature: RpWorld * RpWorldAddCamera(RpWorld * world, RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameUpdateObjects @ 0x321f90 | (global)
 * TYPE: RpWorld * | RpWorld
 * TYPE: RwCamera * | RwCamera
 * TYPE: long | long
 * TYPE: RwFrame * | RwFrame
 */

/* baworobj.cpp:2185
   DWARF DIE: 1d10d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpWorld * RpWorldAddCamera(RpWorld *world,RwCamera *camera)

{
  RwFrame *frame;
  long lVar1;
  
                    /* Unresolved local var: RwFrame * frame@[???]
                       Unresolved local var: RpWorldCameraExt * cameraExt@[???] */
  lVar1 = (long)cameraExtOffset;
  frame = (camera->object).object.parent;
  if (frame != (RwFrame *)0x0) {
    RwFrameUpdateObjects(frame);
  }
  *(RpWorld **)((long)&(camera->object).lFrame.next + lVar1) = world;
  return world;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3c7900` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x99b200, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x3c7908` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x3c7908` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3c7908` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000000a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3c7908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3c7910` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x3c7910` | **CBRANCH** | `` | `(ram, 0x3c7918, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x3c7914` | **CALL** | `` | `(ram, 0x321f90, 8), (register, 0x4000, 8)` | Direct function call |
| 8 | `0x3c7914` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3c7918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 10 | `0x3c7918` | **INDIRECT** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x3c7918` | **MULTIEQUAL** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4), (ram, 0x99b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3c7918` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x3c7918` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000022, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3c7918` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3c7918` | **INT_ADD** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000072, 8), (register, 0x4040, 8)` | Integer addition |
| 16 | `0x3c7918` | **CAST** | `(unique, 0x10000072, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 17 | `0x3c7918` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 18 | `0x3c7920` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 19 | `0x3c7928` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 20 | `0x3c7928` | **COPY** | `(ram, 0x99b200, 4)` | `(ram, 0x99b200, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| world | (register, 0x4000, 8) | ? | — | 38 | 45 | 7 |
| camera | (register, 0x4008, 8) | ? | — | 86 | 89 | 3 |
| lVar1 | (register, 0x4040, 8) | ? | — | 22 | 98 | 76 |
| frame | (register, 0x4000, 8) | ? | — | 25 | 36 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |
| camera | RwCamera * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| world | RpWorld * | (register, 0x4000, 8) |
| frame | RwFrame * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 9

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3c78f0 | — |
| block_1 | BlockNode | B1 | 0x3c7914 | — |
| block_2 | BlockNode | B2 | 0x3c7918 | — |
| stmt_0 | StmtNode | assignment | 0x3c7900 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x99b200, 4) | — | — |
| stmt_2 | StmtNode | load | 0x3c7908 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3c7908 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3c7908 | 3 |
| expr_7 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000000a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3c7908 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3c7910 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x3c7910 | 6 |
| expr_13 | ExprNode | None (ram, 0x3c7918, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | call | 0x3c7914 | 7 |
| expr_15 | ExprNode | None (ram, 0x321f90, 8), (register, 0x4000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3c7914 | 8 |
| expr_17 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | store | 0x3c7918 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3c7918 | 10 |
| expr_21 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (const, 0x26, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3c7918 | 11 |
| expr_23 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4), (ram, 0x99b200, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3c7918 | 12 |
| expr_25 | ExprNode | (unique, 0x10000022, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3c7918 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000022, 8), (const, 0x10, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3c7918 | 14 |
| expr_29 | ExprNode | (unique, 0x10000062, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3c7918 | 15 |
| expr_31 | ExprNode | (unique, 0x1000007a, 8) (unique, 0x10000072, 8), (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3c7918 | 16 |
| expr_33 | ExprNode | (unique, 0x10000072, 8) (unique, 0x10000062, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3c7918 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3c7920 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | return | 0x3c7928 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3c7928 | 20 |
| expr_41 | ExprNode | (ram, 0x99b200, 4) (ram, 0x99b200, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3c7900 | (register, 0x4040, 8) = int_sext((ram, 0x99b200, 4)) | (register, 0x4040, 8) | (ram, 0x99b200, 4) | inferred |
| 1 | 0x3c7908 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x3c7908 | (unique, 0x1000000a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000000a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3c7908 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000000a, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000000a, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3c7908 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 5 | 0x3c7910 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x3c7910 | if ((unique, 0x31600, 1)) goto (ram, 0x3c7918, 1) |  | (ram, 0x3c7918, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x3c7914 | (ram, 0x321f90, 8)((register, 0x4000, 8)) |  | (ram, 0x321f90, 8), (register, 0x4000, 8) | inferred |
| 8 | 0x3c7914 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x24, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x24, 4) | inferred |
| 9 | 0x3c7918 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 10 | 0x3c7918 | (ram, 0x99b200, 4) = indirect((ram, 0x99b200, 4), (const, 0x26, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (const, 0x26, 4) | inferred |
| 11 | 0x3c7918 | (ram, 0x99b200, 4) = phi((ram, 0x99b200, 4), (ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4), (ram, 0x99b200, 4) | inferred |
| 12 | 0x3c7918 | (unique, 0x10000022, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000022, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x3c7918 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000022, 8), (const, 0x10, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000022, 8), (const, 0x10, 8) | inferred |
| 14 | 0x3c7918 | (unique, 0x10000062, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x3c7918 | (unique, 0x1000007a, 8) = (unique, 0x10000072, 8) + (register, 0x4040, 8) | (unique, 0x1000007a, 8) | (unique, 0x10000072, 8), (register, 0x4040, 8) | exact |
| 16 | 0x3c7918 | (unique, 0x10000072, 8) = cast((unique, 0x10000062, 8)) | (unique, 0x10000072, 8) | (unique, 0x10000062, 8) | inferred |
| 17 | 0x3c7918 | (unique, 0xc200, 8) = cast((unique, 0x1000007a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007a, 8) | inferred |
| 18 | 0x3c7920 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 19 | 0x3c7928 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x3c7928 | (ram, 0x99b200, 4) = copy((ram, 0x99b200, 4)) | (ram, 0x99b200, 4) | (ram, 0x99b200, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3c78f0\n0x3c7910"]
    BB1["Block 1\n0x3c7914\n0x3c7914"]
    BB2["Block 2\n0x3c7918\n0x3c7928"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3c78f0 | 0x3c7910 | 0 | 2 |
| 1 | 0x3c7914 | 0x3c7914 | 1 | 1 |
| 2 | 0x3c7918 | 0x3c7928 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3c78f0\n0x3c7913"]
    BB1["Block 1\n0x3c7914\n0x3c7917"]
    BB2["Block 2\n0x3c7918\n0x3c792b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3c78f0 | 0x3c7913 | 9 |
| 1 | 0x3c7914 | 0x3c7917 | 1 |
| 2 | 0x3c7918 | 0x3c792b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321f90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldAddCamera["RpWorldAddCamera"]
    RpWorldAddCamera_caller["RpWorldAddCamera"]
    RpWorldAddCamera_caller --> RpWorldAddCamera
    RwFrameUpdateObjects_callee["RwFrameUpdateObjects"]
    RpWorldAddCamera -->|"call"| RwFrameUpdateObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldAddCamera` | `—` | `0x326f60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameUpdateObjects` | `—` | `0x321f90` | `0x3c7914` | No | Yes | RwFrameUpdateObjects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944860` | — | — | DATA | No | Yes |
| `0x326f6c` | RpWorldAddCamera | — | COMPUTED_CALL | Yes | Yes |
| `0x86b500` | — | — | INDIRECTION | No | Yes |
| `0x899e10` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RpWorldAddCamera | — | WRITE | Yes | Yes |
