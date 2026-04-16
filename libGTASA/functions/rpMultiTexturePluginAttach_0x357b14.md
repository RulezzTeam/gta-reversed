# Function: `_rpMultiTexturePluginAttach`

| Property | Value |
| -------- | ----- |
| **Address** | `0x357b14` |
| **Signature** | `RwBool _rpMultiTexturePluginAttach(void)` |
| **Return Type** | `typedef RwBool RwInt32` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 23 |
| **Body Range** | `0x357b14` .. `0x357b6f` |

## Function Metadata

**Comment:**

multiTex.cpp:526
DWARF DIE: 78b4f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x357b14
 * Signature: RwBool _rpMultiTexturePluginAttach(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpMTEffectSystemInit @ 0x322160 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: RwEngineRegisterPlugin @ 0x32ad70 | (global)
 * TYPE: typedef RwBool RwInt32 | typedef RwBool RwInt32
 * TYPE: uint | uint
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* multiTex.cpp:526
   DWARF DIE: 78b4f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwBool _rpMultiTexturePluginAttach(void)

{
  RwBool RVar1;
  uint uVar2;
  
  RVar1 = _rpMTEffectSystemInit();
  uVar2 = 0;
  if (RVar1 != 0) {
    memset(RegEntries,0,0x90);
    _rpMultiTextureModule.globalsOffset =
         RwEngineRegisterPlugin(0x30,300,MultiTextureOpen,MultiTextureClose);
    uVar2 = (uint)_rpMultiTextureModule.globalsOffset >> 0x1f ^ 1;
  }
  return uVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x357b1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322160, 8)` | Direct function call |
| 1 | `0x357b1c` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x357b20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x357b20` | **CBRANCH** | `` | `(ram, 0x357b68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x357b20` | **COPY** | `(unique, 0x1000001c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x357b34` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000030, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 6 | `0x357b34` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x357b34` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x994534, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x357b50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ad70, 8), (const, 0x30, 4), (const, 0x12c, 4), (unique, 0x1...` | Direct function call |
| 9 | `0x357b50` | **INDIRECT** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x357b50` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(const, 0x0, 8), (const, 0x357b70, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x357b50` | **PTRSUB** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8), (const, 0x357ba8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x357b5c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000038, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 13 | `0x357b5c` | **CAST** | `(unique, 0x10000038, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 14 | `0x357b64` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x50c00, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 15 | `0x357b68` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x1000001c, 4), (unique, 0x3f800, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x357b68` | **MULTIEQUAL** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x357b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 18 | `0x357b6c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 19 | `0x357b6c` | **COPY** | `(ram, 0x9945c4, 4)` | `(ram, 0x9945c4, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_XOR | Bitwise exclusive OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar1 | (register, 0x4000, 4) | ? | — | 8 | 9 | 1 |
| uVar2 | (unique, 0x3f800, 4) | ? | — | 48 | 136 | 88 |
| uVar2 | (unique, 0x1000001c, 4) | ? | — | 136 | 152 | 16 |
| uVar2 | (register, 0x4000, 4) | ? | — | 99 | 136 | 37 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| RVar1 | typedef RwBool RwInt32 | (register, 0x4000, 4) |
| uVar2 | uint | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (register, 0x4000, 4) | 0x357b68 | COPY@0x357b6c |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 44 | Edges: 43

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x357b14 | — |
| block_1 | BlockNode | B1 | 0x357b24 | — |
| block_2 | BlockNode | B2 | 0x357b68 | — |
| stmt_0 | StmtNode | call | 0x357b1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x322160, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x357b1c | 1 |
| expr_3 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x8, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x357b20 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x357b20 | 3 |
| expr_7 | ExprNode | None (ram, 0x357b68, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x357b20 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001c, 4) (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | call | 0x357b34 | 5 |
| expr_11 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000030, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x357b34 | 6 |
| expr_13 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x12, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x357b34 | 7 |
| expr_15 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x994534, 8) | — | — |
| stmt_16 | StmtNode | call | 0x357b50 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (ram, 0x32ad70, 8), (const, 0x30, 4), (const, 0x12c, 4)... | — | — |
| stmt_18 | StmtNode | assignment | 0x357b50 | 9 |
| expr_19 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x357b50 | 10 |
| expr_21 | ExprNode | (unique, 0x10000020, 8) (const, 0x0, 8), (const, 0x357b70, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x357b50 | 11 |
| expr_23 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8), (const, 0x357ba8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x357b5c | 12 |
| expr_25 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000038, 4), (const, 0x1f, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x357b5c | 13 |
| expr_27 | ExprNode | (unique, 0x10000038, 4) (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x357b64 | 14 |
| expr_29 | ExprNode | (unique, 0x3f800, 4) (unique, 0x50c00, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x357b68 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (unique, 0x1000001c, 4), (unique, 0x3f800, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x357b68 | 16 |
| expr_33 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | return | 0x357b6c | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x357b6c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x357b6c | 19 |
| expr_39 | ExprNode | (ram, 0x9945c4, 4) (ram, 0x9945c4, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x357b1c | (register, 0x4000, 4) = (ram, 0x322160, 8)() | (register, 0x4000, 4) | (ram, 0x322160, 8) | inferred |
| 1 | 0x357b1c | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x8, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x8, 4) | inferred |
| 2 | 0x357b20 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 3 | 0x357b20 | if ((unique, 0x31500, 1)) goto (ram, 0x357b68, 1) |  | (ram, 0x357b68, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x357b20 | (unique, 0x1000001c, 4) = copy((const, 0x0, 4)) | (unique, 0x1000001c, 4) | (const, 0x0, 4) | inferred |
| 5 | 0x357b34 | (ram, 0x31fff0, 8)((unique, 0x10000030, 8), (const, 0x0, 4), (const, 0x90, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000030, 8), (const, 0x0, 4), (cons... | inferred |
| 6 | 0x357b34 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x12, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x12, 4) | inferred |
| 7 | 0x357b34 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x994534, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x994534, 8) | inferred |
| 8 | 0x357b50 | (register, 0x4000, 4) = (ram, 0x32ad70, 8)((const, 0x30, 4), (const, 0x12c, 4), (unique, 0x10000020, 8), (unique, 0x10000028, 8)) | (register, 0x4000, 4) | (ram, 0x32ad70, 8), (const, 0x30, 4), (const, 0x12c, 4), (unique, 0... | inferred |
| 9 | 0x357b50 | (ram, 0x9945c4, 4) = indirect((ram, 0x9945c4, 4), (const, 0x28, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (const, 0x28, 4) | inferred |
| 10 | 0x357b50 | (unique, 0x10000020, 8) = ptrsub((const, 0x0, 8), (const, 0x357b70, 8)) | (unique, 0x10000020, 8) | (const, 0x0, 8), (const, 0x357b70, 8) | inferred |
| 11 | 0x357b50 | (unique, 0x10000028, 8) = ptrsub((const, 0x0, 8), (const, 0x357ba8, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8), (const, 0x357ba8, 8) | inferred |
| 12 | 0x357b5c | (unique, 0x50c00, 4) = int_right((unique, 0x10000038, 4), (const, 0x1f, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000038, 4), (const, 0x1f, 4) | inferred |
| 13 | 0x357b5c | (unique, 0x10000038, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000038, 4) | (register, 0x4000, 4) | inferred |
| 14 | 0x357b64 | (unique, 0x3f800, 4) = int_xor((unique, 0x50c00, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x50c00, 4), (const, 0x1, 4) | inferred |
| 15 | 0x357b68 | (register, 0x4000, 4) = phi((unique, 0x1000001c, 4), (unique, 0x3f800, 4)) | (register, 0x4000, 4) | (unique, 0x1000001c, 4), (unique, 0x3f800, 4) | inferred |
| 16 | 0x357b68 | (ram, 0x9945c4, 4) = phi((ram, 0x9945c4, 4), (register, 0x4000, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4), (register, 0x4000, 4) | inferred |
| 17 | 0x357b6c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 18 | 0x357b6c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 19 | 0x357b6c | (ram, 0x9945c4, 4) = copy((ram, 0x9945c4, 4)) | (ram, 0x9945c4, 4) | (ram, 0x9945c4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x357b14\n0x357b20"]
    BB1["Block 1\n0x357b24\n0x357b64"]
    BB2["Block 2\n0x357b68\n0x357b6c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x357b14 | 0x357b20 | 0 | 2 |
| 1 | 0x357b24 | 0x357b64 | 1 | 1 |
| 2 | 0x357b68 | 0x357b6c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x357b14\n0x357b23"]
    BB1["Block 1\n0x357b24\n0x357b67"]
    BB2["Block 2\n0x357b68\n0x357b6f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x357b14 | 0x357b23 | 4 |
| 1 | 0x357b24 | 0x357b67 | 17 |
| 2 | 0x357b68 | 0x357b6f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322160, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| call_arg | callee: (ram, 0x32ad70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rpMultiTexturePluginAttach["_rpMultiTexturePluginAttach"]
    _rpMTEffectSystemInit_callee["_rpMTEffectSystemInit"]
    _rpMultiTexturePluginAttach -->|"call"| _rpMTEffectSystemInit_callee
    memset_callee["memset"]
    _rpMultiTexturePluginAttach -->|"call"| memset_callee
    RwEngineRegisterPlugin_callee["RwEngineRegisterPlugin"]
    _rpMultiTexturePluginAttach -->|"call"| RwEngineRegisterPlugin_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpMTEffectSystemInit` | `—` | `0x322160` | `0x357b1c` | No | Yes | _rpMTEffectSystemInit |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x357b34` | No | Yes | memset |
| `RwEngineRegisterPlugin` | `—` | `0x32ad70` | `0x357b50` | No | Yes | RwEngineRegisterPlugin |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867b80` | — | — | INDIRECTION | No | Yes |
| `0x88b9a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | _rpMultiTexturePluginAttach | — | WRITE | Yes | Yes |
