# Function: `InitialiseGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d93f4` |
| **Signature** | `void InitialiseGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x5d93f4` .. `0x5d9437` |

## Function Metadata

**Comment:**

Main.cpp:4736
DWARF DIE: 9ec72e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d93f4
 * Signature: void InitialiseGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessShaderCache @ 0x319980 | (global)
 * CALLEE: Initialise @ 0x31fd20 | CGame
 * CALLEE: Restart @ 0x325b10 | CAudioEngine
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Main.cpp:4736
   DWARF DIE: 9ec72e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void InitialiseGame(void)

{
                    /* Unresolved local var: char *[8] MultiPlayerMapDatFiles@[???] */
  ProcessShaderCache();
  CGame::Initialise("DATA\\GTA.DAT");
  CAudioEngine::Restart(&AudioEngine);
  if (gMobileMenu.WantsToLoad != false) {
    gMobileMenu.m_WantsToRestartGame = '\x01';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d93fc` | **CALL** | `` | `(ram, 0x319980, 8)` | Direct function call |
| 1 | `0x5d93fc` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5d93fc` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5d9408` | **CALL** | `` | `(ram, 0x31fd20, 8), (unique, 0x1000001c, 8)` | Direct function call |
| 4 | `0x5d9408` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5d9408` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d9408` | **COPY** | `(unique, 0x1000001c, 8)` | `(const, 0x850369, 8)` | Direct copy/assignment of a value |
| 7 | `0x5d9414` | **CALL** | `` | `(ram, 0x325b10, 8), (unique, 0x10000024, 8)` | Direct function call |
| 8 | `0x5d9414` | **INDIRECT** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5d9414` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5d9414` | **PTRSUB** | `(unique, 0x10000024, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5d9424` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7ed, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x5d9424` | **CBRANCH** | `` | `(ram, 0x5d9430, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x5d942c` | **COPY** | `(ram, 0x9be7ec, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 14 | `0x5d9430` | **MULTIEQUAL** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5d9434` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x5d9434` | **COPY** | `(ram, 0x9be7ec, 1)` | `(ram, 0x9be7ec, 1)` | Direct copy/assignment of a value |
| 17 | `0x5d9434` | **COPY** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d93f4 | — |
| block_1 | BlockNode | B1 | 0x5d9428 | — |
| block_2 | BlockNode | B2 | 0x5d9430 | — |
| stmt_0 | StmtNode | call | 0x5d93fc | 0 |
| expr_1 | ExprNode | None (ram, 0x319980, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d93fc | 1 |
| expr_3 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d93fc | 2 |
| expr_5 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x8, 4) | — | — |
| stmt_6 | StmtNode | call | 0x5d9408 | 3 |
| expr_7 | ExprNode | None (ram, 0x31fd20, 8), (unique, 0x1000001c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d9408 | 4 |
| expr_9 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x12, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d9408 | 5 |
| expr_11 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x12, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d9408 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001c, 8) (const, 0x850369, 8) | — | — |
| stmt_14 | StmtNode | call | 0x5d9414 | 7 |
| expr_15 | ExprNode | None (ram, 0x325b10, 8), (unique, 0x10000024, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d9414 | 8 |
| expr_17 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (const, 0x17, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d9414 | 9 |
| expr_19 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x17, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d9414 | 10 |
| expr_21 | ExprNode | (unique, 0x10000024, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d9424 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be7ed, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x5d9424 | 12 |
| expr_25 | ExprNode | None (ram, 0x5d9430, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d942c | 13 |
| expr_27 | ExprNode | (ram, 0x9be7ec, 1) (const, 0x1, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d9430 | 14 |
| expr_29 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1) | — | — |
| stmt_30 | StmtNode | return | 0x5d9434 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d9434 | 16 |
| expr_33 | ExprNode | (ram, 0x9be7ec, 1) (ram, 0x9be7ec, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d9434 | 17 |
| expr_35 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d93fc | (ram, 0x319980, 8)() |  | (ram, 0x319980, 8) | inferred |
| 1 | 0x5d93fc | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x8, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x8, 4) | inferred |
| 2 | 0x5d93fc | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x8, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x8, 4) | inferred |
| 3 | 0x5d9408 | (ram, 0x31fd20, 8)((unique, 0x1000001c, 8)) |  | (ram, 0x31fd20, 8), (unique, 0x1000001c, 8) | inferred |
| 4 | 0x5d9408 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x12, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x12, 4) | inferred |
| 5 | 0x5d9408 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x12, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x12, 4) | inferred |
| 6 | 0x5d9408 | (unique, 0x1000001c, 8) = copy((const, 0x850369, 8)) | (unique, 0x1000001c, 8) | (const, 0x850369, 8) | inferred |
| 7 | 0x5d9414 | (ram, 0x325b10, 8)((unique, 0x10000024, 8)) |  | (ram, 0x325b10, 8), (unique, 0x10000024, 8) | inferred |
| 8 | 0x5d9414 | (ram, 0x9be7ec, 1) = indirect((ram, 0x9be7ec, 1), (const, 0x17, 4)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (const, 0x17, 4) | inferred |
| 9 | 0x5d9414 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x17, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x17, 4) | inferred |
| 10 | 0x5d9414 | (unique, 0x10000024, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000024, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 11 | 0x5d9424 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be7ed, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be7ed, 1), (const, 0x0, 1) | inferred |
| 12 | 0x5d9424 | if ((unique, 0x31500, 1)) goto (ram, 0x5d9430, 1) |  | (ram, 0x5d9430, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x5d942c | (ram, 0x9be7ec, 1) = copy((const, 0x1, 1)) | (ram, 0x9be7ec, 1) | (const, 0x1, 1) | inferred |
| 14 | 0x5d9430 | (ram, 0x9be7ec, 1) = phi((ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1), (ram, 0x9be7ec, 1) | inferred |
| 15 | 0x5d9434 | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x5d9434 | (ram, 0x9be7ec, 1) = copy((ram, 0x9be7ec, 1)) | (ram, 0x9be7ec, 1) | (ram, 0x9be7ec, 1) | inferred |
| 17 | 0x5d9434 | (ram, 0x9be7ed, 1) = copy((ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5d93f4\n0x5d9424"]
    BB1["Block 1\n0x5d9428\n0x5d942c"]
    BB2["Block 2\n0x5d9430\n0x5d9434"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d93f4 | 0x5d9424 | 0 | 2 |
| 1 | 0x5d9428 | 0x5d942c | 1 | 1 |
| 2 | 0x5d9430 | 0x5d9434 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5d93f4\n0x5d9427"]
    BB1["Block 1\n0x5d9428\n0x5d942f"]
    BB2["Block 2\n0x5d9430\n0x5d9437"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d93f4 | 0x5d9427 | 13 |
| 1 | 0x5d9428 | 0x5d942f | 2 |
| 2 | 0x5d9430 | 0x5d9437 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x319980, 8) |
| call_arg | callee: (ram, 0x31fd20, 8) |
| call_arg | callee: (ram, 0x325b10, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitialiseGame["InitialiseGame"]
    InitialiseGame_caller["InitialiseGame"]
    InitialiseGame_caller --> InitialiseGame
    ProcessShaderCache_callee["ProcessShaderCache"]
    InitialiseGame -->|"call"| ProcessShaderCache_callee
    Initialise_callee["Initialise"]
    InitialiseGame -->|"call"| Initialise_callee
    Restart_callee["Restart"]
    InitialiseGame -->|"call"| Restart_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseGame` | `—` | `0x32b8e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessShaderCache` | `—` | `0x319980` | `0x5d93fc` | No | Yes | ProcessShaderCache |
| `Initialise` | `CGame` | `0x31fd20` | `0x5d9408` | No | Yes | Initialise |
| `Restart` | `CAudioEngine` | `0x325b10` | `0x5d9414` | No | Yes | Restart |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946d20` | — | — | DATA | No | Yes |
| `0x32b8ec` | InitialiseGame | — | COMPUTED_CALL | Yes | Yes |
| `0x878958` | — | — | INDIRECTION | No | Yes |
| `0x8d0630` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | InitialiseGame | — | WRITE | Yes | Yes |
