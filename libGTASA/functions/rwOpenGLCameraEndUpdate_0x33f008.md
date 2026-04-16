# Function: `_rwOpenGLCameraEndUpdate`

| Property | Value |
| -------- | ----- |
| **Address** | `0x33f008` |
| **Signature** | `RwBool _rwOpenGLCameraEndUpdate(void * out, void * cameraIn, RwInt32 in)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x33f008` .. `0x33f03b` |

## Function Metadata

**Comment:**

baintogl.cpp:423
DWARF DIE: 15dd3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x33f008
 * Signature: RwBool _rwOpenGLCameraEndUpdate(void * out, void * cameraIn, RwInt32 in)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Select @ 0x324f70 | RQRenderTarget
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* baintogl.cpp:423
   DWARF DIE: 15dd3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rwOpenGLCameraEndUpdate(void *out,void *cameraIn,RwInt32 in)

{
                    /* Unresolved local var: RwCamera * camera@[???]
                       Unresolved local var: RwRaster * camRaster@[???] */
  dgGGlobals.curCamera = (RwCamera *)0x0;
  RQRenderTarget::Select(oldTarget,false);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33f028` | **COPY** | `(ram, 0x9900f8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x33f02c` | **CALL** | `` | `(ram, 0x324f70, 8), (ram, 0x990110, 8), (const, 0x0, 1)` | Direct function call |
| 2 | `0x33f02c` | **INDIRECT** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x33f02c` | **INDIRECT** | `(ram, 0x990110, 8)` | `(ram, 0x990110, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x33f038` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x33f038` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 6 | `0x33f038` | **COPY** | `(ram, 0x9900f8, 8)` | `(ram, 0x9900f8, 8)` | Direct copy/assignment of a value |
| 7 | `0x33f038` | **COPY** | `(ram, 0x990110, 8)` | `(ram, 0x990110, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| out | (register, 0x4000, 8) | ? | — | — | — | — |
| cameraIn | (register, 0x4008, 8) | ? | — | — | — | — |
| in | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| out | void * | 1 |
| cameraIn | void * | 1 |
| in | typedef RwInt32 sdword | 1 |

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x33f008 | — |
| stmt_0 | StmtNode | assignment | 0x33f028 | 0 |
| expr_1 | ExprNode | (ram, 0x9900f8, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x33f02c | 1 |
| expr_3 | ExprNode | None (ram, 0x324f70, 8), (ram, 0x990110, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33f02c | 2 |
| expr_5 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x33f02c | 3 |
| expr_7 | ExprNode | (ram, 0x990110, 8) (ram, 0x990110, 8), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | return | 0x33f038 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x33f038 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x33f038 | 6 |
| expr_13 | ExprNode | (ram, 0x9900f8, 8) (ram, 0x9900f8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x33f038 | 7 |
| expr_15 | ExprNode | (ram, 0x990110, 8) (ram, 0x990110, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33f028 | (ram, 0x9900f8, 8) = copy((const, 0x0, 8)) | (ram, 0x9900f8, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x33f02c | (ram, 0x324f70, 8)((ram, 0x990110, 8), (const, 0x0, 1)) |  | (ram, 0x324f70, 8), (ram, 0x990110, 8), (const, 0x0, 1) | inferred |
| 2 | 0x33f02c | (ram, 0x9900f8, 8) = indirect((ram, 0x9900f8, 8), (const, 0x15, 4)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8), (const, 0x15, 4) | inferred |
| 3 | 0x33f02c | (ram, 0x990110, 8) = indirect((ram, 0x990110, 8), (const, 0x15, 4)) | (ram, 0x990110, 8) | (ram, 0x990110, 8), (const, 0x15, 4) | inferred |
| 4 | 0x33f038 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x33f038 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 6 | 0x33f038 | (ram, 0x9900f8, 8) = copy((ram, 0x9900f8, 8)) | (ram, 0x9900f8, 8) | (ram, 0x9900f8, 8) | inferred |
| 7 | 0x33f038 | (ram, 0x990110, 8) = copy((ram, 0x990110, 8)) | (ram, 0x990110, 8) | (ram, 0x990110, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33f008\n0x33f038"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x33f008 | 0x33f038 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x33f008\n0x33f03b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x33f008 | 0x33f03b | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | out | void * |
| parameter | cameraIn | void * |
| parameter | in | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324f70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwOpenGLCameraEndUpdate["_rwOpenGLCameraEndUpdate"]
    Select_callee["Select"]
    _rwOpenGLCameraEndUpdate -->|"call"| Select_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Select` | `RQRenderTarget` | `0x324f70` | `0x33f02c` | No | Yes | Select |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x921f38` | — | — | DATA | No | Yes |
| `0x866ee8` | — | — | INDIRECTION | No | Yes |
| `0x888578` | — | — | DATA | No | Yes |
| `0x342d60` | _rwOpenGLSetStandards | — | DATA | No | No |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _rwOpenGLCameraEndUpdate | — | WRITE | Yes | Yes |
