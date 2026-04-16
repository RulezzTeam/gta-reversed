# Function: `NodeNamePluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67405c` |
| **Signature** | `RwBool NodeNamePluginAttach(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x67405c` .. `0x6740d3` |

## Function Metadata

**Comment:**

NodeNamePlugin.cpp:99
DWARF DIE: cba543
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67405c
 * Signature: RwBool NodeNamePluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwFrameRegisterPlugin @ 0x31b6d0 | (global)
 * CALLEE: RwFrameRegisterPluginStream @ 0x31c580 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* NodeNamePlugin.cpp:99
   DWARF DIE: cba543
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool NodeNamePluginAttach(void)

{
  gPluginOffset =
       RwFrameRegisterPlugin(0x18,0x253f2fe,NodeNameConstructor,NodeNameDestructor,NodeNameCopy);
  RwFrameRegisterPluginStream
            (0x253f2fe,NodeNameStreamRead,NodeNameStreamWrite,NodeNameStreamGetSize);
  return (RwBool)(gPluginOffset != -1);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67408c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b6d0, 8), (const, 0x18, 4), (const, 0x253f2fe, 4), (unique,...` | Direct function call |
| 1 | `0x67408c` | **INDIRECT** | `(ram, 0xd885c0, 4)` | `(ram, 0xd885c0, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x67408c` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x6740d4, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x67408c` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x6740ec, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x67408c` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0x6740f0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6740b8` | **CALL** | `` | `(ram, 0x31c580, 8), (const, 0x253f2fe, 4), (unique, 0x1000002a, 8), (...` | Direct function call |
| 6 | `0x6740b8` | **INDIRECT** | `(ram, 0xd885c0, 4)` | `(register, 0x4000, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6740b8` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x674128, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6740b8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(const, 0x0, 8), (const, 0x674170, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6740b8` | **PTRSUB** | `(unique, 0x1000003a, 8)` | `(const, 0x0, 8), (const, 0x6741a8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6740c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd885c0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 11 | `0x6740d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x6740d0` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x6740d0` | **COPY** | `(ram, 0xd885c0, 4)` | `(ram, 0xd885c0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67405c | — |
| stmt_0 | StmtNode | call | 0x67408c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x31b6d0, 8), (const, 0x18, 4), (const, 0x253f2fe... | — | — |
| stmt_2 | StmtNode | assignment | 0x67408c | 1 |
| expr_3 | ExprNode | (ram, 0xd885c0, 4) (ram, 0xd885c0, 4), (const, 0x30, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x67408c | 2 |
| expr_5 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x6740d4, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x67408c | 3 |
| expr_7 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x6740ec, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x67408c | 4 |
| expr_9 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0x6740f0, 8) | — | — |
| stmt_10 | StmtNode | call | 0x6740b8 | 5 |
| expr_11 | ExprNode | None (ram, 0x31c580, 8), (const, 0x253f2fe, 4), (unique, 0x1000002a, 8), (uni... | — | — |
| stmt_12 | StmtNode | assignment | 0x6740b8 | 6 |
| expr_13 | ExprNode | (ram, 0xd885c0, 4) (register, 0x4000, 4), (const, 0x51, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6740b8 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x674128, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6740b8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000032, 8) (const, 0x0, 8), (const, 0x674170, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6740b8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000003a, 8) (const, 0x0, 8), (const, 0x6741a8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6740c4 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (ram, 0xd885c0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_22 | StmtNode | return | 0x6740d0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6740d0 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6740d0 | 13 |
| expr_27 | ExprNode | (ram, 0xd885c0, 4) (ram, 0xd885c0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67408c | (register, 0x4000, 4) = (ram, 0x31b6d0, 8)((const, 0x18, 4), (const, 0x253f2fe, 4), (unique, 0x10000012, 8), (unique, 0x1000001a, 8), (unique, 0x10000022, 8)) | (register, 0x4000, 4) | (ram, 0x31b6d0, 8), (const, 0x18, 4), (const, 0x253f2fe, 4), (uniqu... | inferred |
| 1 | 0x67408c | (ram, 0xd885c0, 4) = indirect((ram, 0xd885c0, 4), (const, 0x30, 4)) | (ram, 0xd885c0, 4) | (ram, 0xd885c0, 4), (const, 0x30, 4) | inferred |
| 2 | 0x67408c | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x6740d4, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x6740d4, 8) | inferred |
| 3 | 0x67408c | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x6740ec, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x6740ec, 8) | inferred |
| 4 | 0x67408c | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0x6740f0, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0x6740f0, 8) | inferred |
| 5 | 0x6740b8 | (ram, 0x31c580, 8)((const, 0x253f2fe, 4), (unique, 0x1000002a, 8), (unique, 0x10000032, 8), (unique, 0x1000003a, 8)) |  | (ram, 0x31c580, 8), (const, 0x253f2fe, 4), (unique, 0x1000002a, 8),... | inferred |
| 6 | 0x6740b8 | (ram, 0xd885c0, 4) = indirect((register, 0x4000, 4), (const, 0x51, 4)) | (ram, 0xd885c0, 4) | (register, 0x4000, 4), (const, 0x51, 4) | inferred |
| 7 | 0x6740b8 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x674128, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x674128, 8) | inferred |
| 8 | 0x6740b8 | (unique, 0x10000032, 8) = ptrsub((const, 0x0, 8), (const, 0x674170, 8)) | (unique, 0x10000032, 8) | (const, 0x0, 8), (const, 0x674170, 8) | inferred |
| 9 | 0x6740b8 | (unique, 0x1000003a, 8) = ptrsub((const, 0x0, 8), (const, 0x6741a8, 8)) | (unique, 0x1000003a, 8) | (const, 0x0, 8), (const, 0x6741a8, 8) | inferred |
| 10 | 0x6740c4 | (register, 0x108, 1) = int_notequal((ram, 0xd885c0, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (ram, 0xd885c0, 4), (const, 0xffffffff, 4) | inferred |
| 11 | 0x6740d0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x6740d0 | (register, 0x4000, 4) = int_zext((register, 0x108, 1)) | (register, 0x4000, 4) | (register, 0x108, 1) | inferred |
| 13 | 0x6740d0 | (ram, 0xd885c0, 4) = copy((ram, 0xd885c0, 4)) | (ram, 0xd885c0, 4) | (ram, 0xd885c0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67405c\n0x6740d0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67405c | 0x6740d0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x67405c\n0x6740d3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67405c | 0x6740d3 | 30 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b6d0, 8) |
| call_arg | callee: (ram, 0x31c580, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    NodeNamePluginAttach["NodeNamePluginAttach"]
    NodeNamePluginAttach_caller["NodeNamePluginAttach"]
    NodeNamePluginAttach_caller --> NodeNamePluginAttach
    RwFrameRegisterPlugin_callee["RwFrameRegisterPlugin"]
    NodeNamePluginAttach -->|"call"| RwFrameRegisterPlugin_callee
    RwFrameRegisterPluginStream_callee["RwFrameRegisterPluginStream"]
    NodeNamePluginAttach -->|"call"| RwFrameRegisterPluginStream_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `NodeNamePluginAttach` | `—` | `0x328000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwFrameRegisterPlugin` | `—` | `0x31b6d0` | `0x67408c` | No | Yes | RwFrameRegisterPlugin |
| `RwFrameRegisterPluginStream` | `—` | `0x31c580` | `0x6740b8` | No | Yes | RwFrameRegisterPluginStream |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9450b0` | — | — | DATA | No | Yes |
| `0x32800c` | NodeNamePluginAttach | — | COMPUTED_CALL | Yes | Yes |
| `0x87be08` | — | — | INDIRECTION | No | Yes |
| `0x8dea28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | NodeNamePluginAttach | — | WRITE | Yes | Yes |
