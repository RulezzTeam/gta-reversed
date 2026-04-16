# Function: `RwCameraDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x36d3f8` |
| **Signature** | `RwBool RwCameraDestroy(RwCamera * camera)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x36d3f8` .. `0x36d453` |

## Function Metadata

**Comment:**

bacamera.cpp:2206
DWARF DIE: d3e4e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x36d3f8
 * Signature: RwBool RwCameraDestroy(RwCamera * camera)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwPluginRegistryDeInitObject @ 0x3299a0 | (global)
 * CALLEE: _rwObjectHasFrameReleaseFrame @ 0x3236b0 | (global)
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * TYPE: RwCamera * | RwCamera
 */

/* bacamera.cpp:2206
   DWARF DIE: d3e4e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool RwCameraDestroy(RwCamera *camera)

{
  _rwPluginRegistryDeInitObject(&cameraTKList,camera);
  _rwObjectHasFrameReleaseFrame(camera);
  (**(code **)((long)RwEngineInstance + 0x270))
            (*(undefined8 *)((long)RwEngineInstance + (long)_ZL12cameraModule_0),camera);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x36d414` | **CALL** | `` | `(ram, 0x3299a0, 8), (unique, 0x1000001b, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x36d414` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x36d414` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x36d414` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(const, 0x0, 8), (const, 0x9524e0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x36d41c` | **CALL** | `` | `(ram, 0x3236b0, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x36d41c` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x36d41c` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x36d42c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x99a348, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x36d438` | **INT_ADD** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x270, 8)` | Integer addition |
| 9 | `0x36d438` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x36d438` | **CAST** | `(unique, 0x10000023, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 11 | `0x36d438` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000002b, 8)` | Type cast without changing bit representation |
| 12 | `0x36d43c` | **INT_ADD** | `(unique, 0x1000003b, 8)` | `(unique, 0x10000033, 8), (register, 0x4048, 8)` | Integer addition |
| 13 | `0x36d43c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x36d43c` | **CAST** | `(unique, 0x10000033, 8)` | `(ram, 0x99a358, 8)` | Type cast without changing bit representation |
| 15 | `0x36d43c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000003b, 8)` | Type cast without changing bit representation |
| 16 | `0x36d440` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 17 | `0x36d440` | **INDIRECT** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x36d440` | **INDIRECT** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x36d450` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 20 | `0x36d450` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 21 | `0x36d450` | **COPY** | `(ram, 0x99a348, 4)` | `(ram, 0x99a348, 4)` | Direct copy/assignment of a value |
| 22 | `0x36d450` | **COPY** | `(ram, 0x99a358, 8)` | `(ram, 0x99a358, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| camera | (register, 0x4000, 8) | ? | — | 22 | 45 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camera | RwCamera * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 3

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x36d3f8 | — |
| stmt_0 | StmtNode | call | 0x36d414 | 0 |
| expr_1 | ExprNode | None (ram, 0x3299a0, 8), (unique, 0x1000001b, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x36d414 | 1 |
| expr_3 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0x16, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x36d414 | 2 |
| expr_5 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x16, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x36d414 | 3 |
| expr_7 | ExprNode | (unique, 0x1000001b, 8) (const, 0x0, 8), (const, 0x9524e0, 8) | — | — |
| stmt_8 | StmtNode | call | 0x36d41c | 4 |
| expr_9 | ExprNode | None (ram, 0x3236b0, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x36d41c | 5 |
| expr_11 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0x19, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x36d41c | 6 |
| expr_13 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x19, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x36d42c | 7 |
| expr_15 | ExprNode | (register, 0x4048, 8) (ram, 0x99a348, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x36d438 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x270, 8) | — | — |
| stmt_18 | StmtNode | load | 0x36d438 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x36d438 | 10 |
| expr_21 | ExprNode | (unique, 0x10000023, 8) (ram, 0x99a358, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x36d438 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000002b, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x36d43c | 12 |
| expr_25 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x10000033, 8), (register, 0x4048, 8) | — | — |
| stmt_26 | StmtNode | load | 0x36d43c | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x36d43c | 14 |
| expr_29 | ExprNode | (unique, 0x10000033, 8) (ram, 0x99a358, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x36d43c | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000003b, 8) | — | — |
| stmt_32 | StmtNode | call | 0x36d440 | 16 |
| expr_33 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x36d440 | 17 |
| expr_35 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x36d440 | 18 |
| expr_37 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8), (const, 0x2d, 4) | — | — |
| stmt_38 | StmtNode | return | 0x36d450 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x36d450 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x36d450 | 21 |
| expr_43 | ExprNode | (ram, 0x99a348, 4) (ram, 0x99a348, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x36d450 | 22 |
| expr_45 | ExprNode | (ram, 0x99a358, 8) (ram, 0x99a358, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x36d414 | (ram, 0x3299a0, 8)((unique, 0x1000001b, 8), (register, 0x4000, 8)) |  | (ram, 0x3299a0, 8), (unique, 0x1000001b, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x36d414 | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0x16, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0x16, 4) | inferred |
| 2 | 0x36d414 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x16, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x16, 4) | inferred |
| 3 | 0x36d414 | (unique, 0x1000001b, 8) = ptrsub((const, 0x0, 8), (const, 0x9524e0, 8)) | (unique, 0x1000001b, 8) | (const, 0x0, 8), (const, 0x9524e0, 8) | inferred |
| 4 | 0x36d41c | (ram, 0x3236b0, 8)((register, 0x4000, 8)) |  | (ram, 0x3236b0, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x36d41c | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0x19, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0x19, 4) | inferred |
| 6 | 0x36d41c | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x19, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x19, 4) | inferred |
| 7 | 0x36d42c | (register, 0x4048, 8) = int_sext((ram, 0x99a348, 4)) | (register, 0x4048, 8) | (ram, 0x99a348, 4) | inferred |
| 8 | 0x36d438 | (unique, 0x1000002b, 8) = (unique, 0x10000023, 8) + (const, 0x270, 8) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x270, 8) | exact |
| 9 | 0x36d438 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x36d438 | (unique, 0x10000023, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000023, 8) | (ram, 0x99a358, 8) | inferred |
| 11 | 0x36d438 | (unique, 0xc200, 8) = cast((unique, 0x1000002b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000002b, 8) | inferred |
| 12 | 0x36d43c | (unique, 0x1000003b, 8) = (unique, 0x10000033, 8) + (register, 0x4048, 8) | (unique, 0x1000003b, 8) | (unique, 0x10000033, 8), (register, 0x4048, 8) | exact |
| 13 | 0x36d43c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x36d43c | (unique, 0x10000033, 8) = cast((ram, 0x99a358, 8)) | (unique, 0x10000033, 8) | (ram, 0x99a358, 8) | inferred |
| 15 | 0x36d43c | (unique, 0xe300, 8) = cast((unique, 0x1000003b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000003b, 8) | inferred |
| 16 | 0x36d440 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x36d440 | (ram, 0x99a348, 4) = indirect((ram, 0x99a348, 4), (const, 0x2d, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4), (const, 0x2d, 4) | inferred |
| 18 | 0x36d440 | (ram, 0x99a358, 8) = indirect((ram, 0x99a358, 8), (const, 0x2d, 4)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8), (const, 0x2d, 4) | inferred |
| 19 | 0x36d450 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 20 | 0x36d450 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 21 | 0x36d450 | (ram, 0x99a348, 4) = copy((ram, 0x99a348, 4)) | (ram, 0x99a348, 4) | (ram, 0x99a348, 4) | inferred |
| 22 | 0x36d450 | (ram, 0x99a358, 8) = copy((ram, 0x99a358, 8)) | (ram, 0x99a358, 8) | (ram, 0x99a358, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36d3f8\n0x36d450"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x36d3f8 | 0x36d450 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x36d3f8\n0x36d453"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x36d3f8 | 0x36d453 | 23 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camera | RwCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3299a0, 8) |
| call_arg | callee: (ram, 0x3236b0, 8) |
| call_arg | callee: (register, 0x4050, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RwCameraDestroy["RwCameraDestroy"]
    RwCameraDestroy_caller["RwCameraDestroy"]
    RwCameraDestroy_caller --> RwCameraDestroy
    _rwPluginRegistryDeInitObject_callee["_rwPluginRegistryDeInitObject"]
    RwCameraDestroy -->|"call"| _rwPluginRegistryDeInitObject_callee
    _rwObjectHasFrameReleaseFrame_callee["_rwObjectHasFrameReleaseFrame"]
    RwCameraDestroy -->|"call"| _rwObjectHasFrameReleaseFrame_callee
    None_callee[""]
    RwCameraDestroy --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RwCameraDestroy` | `—` | `0x32c600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwPluginRegistryDeInitObject` | `—` | `0x3299a0` | `0x36d414` | No | Yes | _rwPluginRegistryDeInitObject |
| `_rwObjectHasFrameReleaseFrame` | `—` | `0x3236b0` | `0x36d41c` | No | Yes | _rwObjectHasFrameReleaseFrame |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x36d440` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9473b0` | — | — | DATA | No | Yes |
| `0x32c60c` | RwCameraDestroy | — | COMPUTED_CALL | Yes | Yes |
| `0x8688a8` | — | — | INDIRECTION | No | Yes |
| `0x88ecf0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | RwCameraDestroy | — | WRITE | Yes | Yes |
