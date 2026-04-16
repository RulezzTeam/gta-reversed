# Function: `_rpMatFXOpenGLDefaultRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x357abc` |
| **Signature** | `void _rpMatFXOpenGLDefaultRender(RxOpenGLMeshInstanceData * instanceData, RwTexture * baseTexture, RwUInt32 flags)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x357abc` .. `0x357b13` |

## Function Metadata

**Comment:**

effectPipesMBR.cpp:641
DWARF DIE: 75bcb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x357abc
 * Signature: void _rpMatFXOpenGLDefaultRender(RxOpenGLMeshInstanceData * instanceData, RwTexture * baseTexture, RwUInt32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rwOpenGLSetRenderStateNoExtras @ 0x32e910 | (global)
 * CALLEE: _rwOpenGLSetRenderState @ 0x327dd0 | (global)
 * CALLEE: DrawStored @ 0x331a90 | RxOpenGLMeshInstanceData
 * TYPE: RwTexture * | RwTexture
 * TYPE: void * | void
 * TYPE: typedef RwUInt32 dword | typedef RwUInt32 dword
 * TYPE: RwRenderState | RwRenderState
 * TYPE: RxOpenGLMeshInstanceData * | RxOpenGLMeshInstanceData
 */

/* effectPipesMBR.cpp:641
   DWARF DIE: 75bcb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _rpMatFXOpenGLDefaultRender
               (RxOpenGLMeshInstanceData *instanceData,RwTexture *baseTexture,RwUInt32 flags)

{
  RwRenderState state;
  void *param;
  
  if (((flags & 0x84) == 0) || (baseTexture == (RwTexture *)0x0)) {
    state = rwRENDERSTATETEXTURERASTER;
    param = (void *)0x0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: RwRaster * baseRaster@[???] */
    _rwOpenGLSetRenderStateNoExtras(rwRENDERSTATETEXTURERASTER,baseTexture->raster);
    param = (void *)(ulong)(byte)baseTexture->filterAddressing;
    state = rwRENDERSTATETEXTUREFILTER;
  }
  _rwOpenGLSetRenderState(state,param);
  RxOpenGLMeshInstanceData::DrawStored(instanceData);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x357ad0` | **INT_AND** | `(unique, 0x24900, 4)` | `(register, 0x4010, 4), (const, 0x84, 4)` | Bitwise AND |
| 1 | `0x357ad8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2 | `0x357ad8` | **CBRANCH** | `` | `(ram, 0x357af8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x357adc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x357adc` | **CBRANCH** | `` | `(ram, 0x357af8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x357ae0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 6 | `0x357ae0` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x357ae8` | **CALL** | `` | `(ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8)` | Direct function call |
| 8 | `0x357aec` | **LOAD** | `(unique, 0x1000002b, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 9 | `0x357aec` | **INT_ZEXT** | `(unique, 0x1000002f, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 10 | `0x357aec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x357aec` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000002b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x357aec` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x1000002f, 8)` | Type cast without changing bit representation |
| 13 | `0x357af0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x9, 4)` | Direct copy/assignment of a value |
| 14 | `0x357af4` | **BRANCH** | `` | `(ram, 0x357b00, 1)` | Unconditional jump to target address |
| 15 | `0x357af8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 16 | `0x357afc` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 17 | `0x357b00` | **CALL** | `` | `(ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8)` | Direct function call |
| 18 | `0x357b00` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x357b00` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x357b10` | **CALL** | `` | `(ram, 0x331a90, 8), (register, 0x4000, 8)` | Direct function call |
| 21 | `0x357b10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| baseTexture | (register, 0x4008, 8) | ? | — | 26 | 139 | 113 |
| param | (register, 0x4008, 8) | ? | — | 39 | 103 | 64 |
| param | (register, 0x4008, 8) | ? | — | 103 | 141 | 38 |
| param | (register, 0x4008, 8) | ? | — | 57 | 103 | 46 |
| flags | (register, 0x4010, 4) | ? | — | 21 | 21 | 0 |
| state | (register, 0x4000, 4) | ? | — | 39 | 121 | 82 |
| state | (register, 0x4000, 4) | ? | — | 119 | 121 | 2 |
| state | (register, 0x4000, 4) | ? | — | 120 | 121 | 1 |
| instanceData | (register, 0x4000, 8) | ? | — | 54 | 54 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| baseTexture | RwTexture * | 1 |
| flags | typedef RwUInt32 dword | 1 |
| instanceData | RxOpenGLMeshInstanceData * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| param | (register, 0x4008, 8) | 0x357b00 | CALL@0x357b00 |
| state | (register, 0x4000, 4) | 0x357b00 | CALL@0x357b00 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 17

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x357abc | — |
| block_1 | BlockNode | B1 | 0x357adc | — |
| block_2 | BlockNode | B2 | 0x357af8 | — |
| block_3 | BlockNode | B3 | 0x357ae0 | — |
| block_4 | BlockNode | B4 | 0x357b00 | — |
| stmt_0 | StmtNode | assignment | 0x357ad0 | 0 |
| expr_1 | ExprNode | (unique, 0x24900, 4) (register, 0x4010, 4), (const, 0x84, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x357ad8 | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x357ad8 | 2 |
| expr_5 | ExprNode | None (ram, 0x357af8, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x357adc | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x357adc | 4 |
| expr_9 | ExprNode | None (ram, 0x357af8, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x357ae0 | 5 |
| expr_11 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x357ae0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | call | 0x357ae8 | 7 |
| expr_15 | ExprNode | None (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | — | — |
| stmt_16 | StmtNode | load | 0x357aec | 8 |
| expr_17 | ExprNode | (unique, 0x1000002b, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x357aec | 9 |
| expr_19 | ExprNode | (unique, 0x1000002f, 8) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x357aec | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x60, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x357aec | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000002b, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x357aec | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (unique, 0x1000002f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x357af0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0x9, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x357af4 | 14 |
| expr_29 | ExprNode | None (ram, 0x357b00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x357af8 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x357afc | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | call | 0x357b00 | 17 |
| expr_35 | ExprNode | None (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x357b00 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x357b00 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | call | 0x357b10 | 20 |
| expr_41 | ExprNode | None (ram, 0x331a90, 8), (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | return | 0x357b10 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x357ad0 | (unique, 0x24900, 4) = int_and((register, 0x4010, 4), (const, 0x84, 4)) | (unique, 0x24900, 4) | (register, 0x4010, 4), (const, 0x84, 4) | inferred |
| 1 | 0x357ad8 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 2 | 0x357ad8 | if ((unique, 0x31500, 1)) goto (ram, 0x357af8, 1) |  | (ram, 0x357af8, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x357adc | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x357adc | if ((unique, 0x31600, 1)) goto (ram, 0x357af8, 1) |  | (ram, 0x357af8, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x357ae0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 6 | 0x357ae0 | (unique, 0x1000001b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x357ae8 | (ram, 0x32e910, 8)((const, 0x1, 4), (register, 0x4008, 8)) |  | (ram, 0x32e910, 8), (const, 0x1, 4), (register, 0x4008, 8) | inferred |
| 8 | 0x357aec | (unique, 0x1000002b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000002b, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 9 | 0x357aec | (unique, 0x1000002f, 8) = int_zext((unique, 0x4a100, 1)) | (unique, 0x1000002f, 8) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x357aec | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x60, 8) | inferred |
| 11 | 0x357aec | (unique, 0x4a100, 1) = subpiece((unique, 0x1000002b, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000002b, 4), (const, 0x0, 4) | inferred |
| 12 | 0x357aec | (register, 0x4008, 8) = cast((unique, 0x1000002f, 8)) | (register, 0x4008, 8) | (unique, 0x1000002f, 8) | inferred |
| 13 | 0x357af0 | (register, 0x4000, 4) = copy((const, 0x9, 4)) | (register, 0x4000, 4) | (const, 0x9, 4) | inferred |
| 14 | 0x357af4 | branch((ram, 0x357b00, 1)) |  | (ram, 0x357b00, 1) | inferred |
| 15 | 0x357af8 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 16 | 0x357afc | (register, 0x4008, 8) = copy((const, 0x0, 8)) | (register, 0x4008, 8) | (const, 0x0, 8) | inferred |
| 17 | 0x357b00 | (ram, 0x327dd0, 8)((register, 0x4000, 4), (register, 0x4008, 8)) |  | (ram, 0x327dd0, 8), (register, 0x4000, 4), (register, 0x4008, 8) | inferred |
| 18 | 0x357b00 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x357b00 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 20 | 0x357b10 | (ram, 0x331a90, 8)((register, 0x4000, 8)) |  | (ram, 0x331a90, 8), (register, 0x4000, 8) | inferred |
| 21 | 0x357b10 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x357abc\n0x357ad8"]
    BB1["Block 1\n0x357adc\n0x357adc"]
    BB2["Block 2\n0x357af8\n0x357afc"]
    BB3["Block 3\n0x357ae0\n0x357af4"]
    BB4["Block 4\n0x357b00\n0x357b10"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x357abc | 0x357ad8 | 0 | 2 |
| 1 | 0x357adc | 0x357adc | 1 | 2 |
| 2 | 0x357af8 | 0x357afc | 2 | 1 |
| 3 | 0x357ae0 | 0x357af4 | 1 | 1 |
| 4 | 0x357b00 | 0x357b10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x357abc\n0x357adb"]
    BB1["Block 1\n0x357adc\n0x357adf"]
    BB2["Block 2\n0x357ae0\n0x357af7"]
    BB3["Block 3\n0x357af8\n0x357aff"]
    BB4["Block 4\n0x357b00\n0x357b13"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x357abc | 0x357adb | 8 |
| 1 | 0x357adc | 0x357adf | 1 |
| 2 | 0x357ae0 | 0x357af7 | 6 |
| 3 | 0x357af8 | 0x357aff | 2 |
| 4 | 0x357b00 | 0x357b13 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | baseTexture | RwTexture * |
| parameter | flags | typedef RwUInt32 dword |
| parameter | instanceData | RxOpenGLMeshInstanceData * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e910, 8) |
| call_arg | callee: (ram, 0x327dd0, 8) |
| call_arg | callee: (ram, 0x331a90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rpMatFXOpenGLDefaultRender["_rpMatFXOpenGLDefaultRender"]
    _rwOpenGLSetRenderStateNoExtras_callee["_rwOpenGLSetRenderStateNoExtras"]
    _rpMatFXOpenGLDefaultRender -->|"call"| _rwOpenGLSetRenderStateNoExtras_callee
    _rwOpenGLSetRenderState_callee["_rwOpenGLSetRenderState"]
    _rpMatFXOpenGLDefaultRender -->|"call"| _rwOpenGLSetRenderState_callee
    DrawStored_callee["DrawStored"]
    _rpMatFXOpenGLDefaultRender -->|"call"| DrawStored_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rwOpenGLSetRenderStateNoExtras` | `—` | `0x32e910` | `0x357ae8` | No | Yes | _rwOpenGLSetRenderStateNoExtras |
| `_rwOpenGLSetRenderState` | `—` | `0x327dd0` | `0x357b00` | No | Yes | _rwOpenGLSetRenderState |
| `DrawStored` | `RxOpenGLMeshInstanceData` | `0x331a90` | `0x357b10` | No | Yes | DrawStored |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x867b78` | — | — | INDIRECTION | No | Yes |
| `0x88b980` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _rpMatFXOpenGLDefaultRender | — | WRITE | Yes | Yes |
