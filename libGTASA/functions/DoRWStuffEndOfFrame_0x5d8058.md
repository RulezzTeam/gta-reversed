# Function: `DoRWStuffEndOfFrame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d8058` |
| **Signature** | `void DoRWStuffEndOfFrame(bool fromIdle)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5d8058` .. `0x5d809f` |

## Function Metadata

**Comment:**

Main.cpp:1404
DWARF DIE: 9f335c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d8058
 * Signature: void DoRWStuffEndOfFrame(bool fromIdle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DebugDisplayTextBuffer @ 0x32bbc0 | CDebug
 * CALLEE: FlushObrsPrintfs @ 0x32e440 | (global)
 * CALLEE: RwCameraEndUpdate @ 0x32def0 | (global)
 * CALLEE: RsCameraShowRaster @ 0x31e410 | (global)
 * TYPE: bool | bool
 */

/* Main.cpp:1404
   DWARF DIE: 9f335c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void DoRWStuffEndOfFrame(bool fromIdle)

{
  CDebug::DebugDisplayTextBuffer();
  FlushObrsPrintfs();
  RwCameraEndUpdate(Scene.camera);
  if (fromIdle) {
    return;
  }
  RsCameraShowRaster(Scene.camera);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d8068` | **CALL** | `` | `(ram, 0x32bbc0, 8)` | Direct function call |
| 1 | `0x5d8068` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5d806c` | **CALL** | `` | `(ram, 0x32e440, 8)` | Direct function call |
| 3 | `0x5d806c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5d807c` | **CALL** | `` | `(ram, 0x32def0, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 5 | `0x5d807c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d8080` | **CBRANCH** | `` | `(ram, 0x5d8090, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5d808c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x5d808c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 9 | `0x5d809c` | **CALL** | `` | `(ram, 0x31e410, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 10 | `0x5d809c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 11 | `0x5d809c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5d809c` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fromIdle | (register, 0x4000, 1) | ? | — | 35 | 35 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fromIdle | bool | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d8058 | — |
| block_1 | BlockNode | B1 | 0x5d8090 | — |
| block_2 | BlockNode | B2 | 0x5d8084 | — |
| stmt_0 | StmtNode | call | 0x5d8068 | 0 |
| expr_1 | ExprNode | None (ram, 0x32bbc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d8068 | 1 |
| expr_3 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | call | 0x5d806c | 2 |
| expr_5 | ExprNode | None (ram, 0x32e440, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d806c | 3 |
| expr_7 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | call | 0x5d807c | 4 |
| expr_9 | ExprNode | None (ram, 0x32def0, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d807c | 5 |
| expr_11 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x1e, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x5d8080 | 6 |
| expr_13 | ExprNode | None (ram, 0x5d8090, 1), (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | return | 0x5d808c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d808c | 8 |
| expr_17 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |
| stmt_18 | StmtNode | call | 0x5d809c | 9 |
| expr_19 | ExprNode | None (ram, 0x31e410, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_20 | StmtNode | return | 0x5d809c | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d809c | 11 |
| expr_23 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x42, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d809c | 12 |
| expr_25 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d8068 | (ram, 0x32bbc0, 8)() |  | (ram, 0x32bbc0, 8) | inferred |
| 1 | 0x5d8068 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x15, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x15, 4) | inferred |
| 2 | 0x5d806c | (ram, 0x32e440, 8)() |  | (ram, 0x32e440, 8) | inferred |
| 3 | 0x5d806c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x17, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x17, 4) | inferred |
| 4 | 0x5d807c | (ram, 0x32def0, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x32def0, 8), (ram, 0xd9b378, 8) | inferred |
| 5 | 0x5d807c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1e, 4) | inferred |
| 6 | 0x5d8080 | if ((register, 0x4000, 1)) goto (ram, 0x5d8090, 1) |  | (ram, 0x5d8090, 1), (register, 0x4000, 1) | inferred |
| 7 | 0x5d808c | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x5d808c | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |
| 9 | 0x5d809c | (ram, 0x31e410, 8)((ram, 0xd9b378, 8)) |  | (ram, 0x31e410, 8), (ram, 0xd9b378, 8) | inferred |
| 10 | 0x5d809c | return  |  | (const, 0x0, 8) | inferred |
| 11 | 0x5d809c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x42, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x42, 4) | inferred |
| 12 | 0x5d809c | (ram, 0xd9b378, 8) = copy((ram, 0xd9b378, 8)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5d8058\n0x5d8080"]
    BB1["Block 1\n0x5d8090\n0x5d809c"]
    BB2["Block 2\n0x5d8084\n0x5d808c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d8058 | 0x5d8080 | 0 | 2 |
| 1 | 0x5d8090 | 0x5d809c | 1 | 0 |
| 2 | 0x5d8084 | 0x5d808c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5d8058\n0x5d8083"]
    BB1["Block 1\n0x5d8084\n0x5d808f"]
    BB2["Block 2\n0x5d8090\n0x5d809f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d8058 | 0x5d8083 | 11 |
| 1 | 0x5d8084 | 0x5d808f | 3 |
| 2 | 0x5d8090 | 0x5d809f | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fromIdle | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32bbc0, 8) |
| call_arg | callee: (ram, 0x32e440, 8) |
| call_arg | callee: (ram, 0x32def0, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31e410, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DoRWStuffEndOfFrame["DoRWStuffEndOfFrame"]
    DoRWStuffEndOfFrame_caller["DoRWStuffEndOfFrame"]
    DoRWStuffEndOfFrame_caller --> DoRWStuffEndOfFrame
    DebugDisplayTextBuffer_callee["DebugDisplayTextBuffer"]
    DoRWStuffEndOfFrame -->|"call"| DebugDisplayTextBuffer_callee
    FlushObrsPrintfs_callee["FlushObrsPrintfs"]
    DoRWStuffEndOfFrame -->|"call"| FlushObrsPrintfs_callee
    RwCameraEndUpdate_callee["RwCameraEndUpdate"]
    DoRWStuffEndOfFrame -->|"call"| RwCameraEndUpdate_callee
    RsCameraShowRaster_callee["RsCameraShowRaster"]
    DoRWStuffEndOfFrame -->|"call"| RsCameraShowRaster_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoRWStuffEndOfFrame` | `—` | `0x329d90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DebugDisplayTextBuffer` | `CDebug` | `0x32bbc0` | `0x5d8068` | No | Yes | DebugDisplayTextBuffer |
| `FlushObrsPrintfs` | `—` | `0x32e440` | `0x5d806c` | No | Yes | FlushObrsPrintfs |
| `RwCameraEndUpdate` | `—` | `0x32def0` | `0x5d807c` | No | Yes | RwCameraEndUpdate |
| `RsCameraShowRaster` | `—` | `0x31e410` | `0x5d809c` | No | Yes | RsCameraShowRaster |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945f78` | — | — | DATA | No | Yes |
| `0x329d9c` | DoRWStuffEndOfFrame | — | COMPUTED_CALL | Yes | Yes |
| `0x8788c8` | — | — | INDIRECTION | No | Yes |
| `0x8d03e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | DoRWStuffEndOfFrame | — | WRITE | Yes | Yes |
