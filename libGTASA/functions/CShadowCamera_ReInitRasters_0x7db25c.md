# Function: `ReInitRasters`

> **Qualified Name:** `CShadowCamera::ReInitRasters`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7db25c` |
| **Signature** | `void ReInitRasters(CShadowCamera * this)` |
| **Return Type** | `void` |
| **Namespace** | `CShadowCamera` |
| **Class** | `CShadowCamera` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x7db25c` .. `0x7db2b3` |

## Function Metadata

**Comment:**

RealTimeShadow.cpp:131
DWARF DIE: 12668a0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ReInitRasters(CShadowCamera * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7db25c
 * Qualified namespace: CShadowCamera
 * Class / struct (namespace): CShadowCamera
 * Signature: void ReInitRasters(CShadowCamera * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRasterDestroy @ 0x31a780 | (global)
 * CALLEE: RwRasterCreate @ 0x31a980 | (global)
 * CALLEE: RwTextureSetRaster @ 0x32da80 | (global)
 * TYPE: RwRaster * | RwRaster
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CShadowCamera * | CShadowCamera
 */

/* RealTimeShadow.cpp:131
   DWARF DIE: 12668a0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ReInitRasters(CShadowCamera * this) */

void __thiscall CShadowCamera::ReInitRasters(CShadowCamera *this)

{
  RwInt32 width;
  RwRaster *pRVar1;
  
                    /* Unresolved local var: RwRaster * pRaster@[???]
                       Unresolved local var: int32 size@[???]
                       Unresolved local var: RwRaster * pNewRaster@[???] */
  pRVar1 = this->m_pShadowCamera->frameBuffer;
  width = pRVar1->width;
  this->m_pShadowCamera->frameBuffer = (RwRaster *)0x0;
  RwRasterDestroy(pRVar1);
  pRVar1 = RwRasterCreate(width,width,0,5);
  this->m_pShadowCamera->frameBuffer = pRVar1;
  RwTextureSetRaster(this->m_pShadowTexture,pRVar1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7db26c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000001b, 8)` | Load value from memory address |
| 1 | `0x7db26c` | **PTRSUB** | `(unique, 0x1000001b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7db270` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7db270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7db274` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x7db274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7db278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x7db278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7db27c` | **CALL** | `` | `(ram, 0x31a780, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x7db290` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a980, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (cons...` | Direct function call |
| 10 | `0x7db294` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000002b, 8)` | Load value from memory address |
| 11 | `0x7db294` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7db2a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 13 | `0x7db2a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7db2a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7db2a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7db2b0` | **CALL** | `` | `(ram, 0x32da80, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 17 | `0x7db2b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 23 | 121 | 98 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 38 | 60 | 22 |
| width | (unique, 0x48f00, 4) | ? | — | 25 | 38 | 13 |
| this | (register, 0x4000, 8) | ? | — | 120 | 123 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CShadowCamera * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 12

## Decompiler AST

Nodes: 38 | Edges: 37

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7db25c | — |
| stmt_0 | StmtNode | load | 0x7db26c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000001b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7db26c | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7db270 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7db270 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7db274 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7db274 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | store | 0x7db278 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7db278 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x80, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7db27c | 8 |
| expr_17 | ExprNode | None (ram, 0x31a780, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | call | 0x7db290 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x31a980, 8), (unique, 0x48f00, 4), (unique, 0x48... | — | — |
| stmt_20 | StmtNode | load | 0x7db294 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000002b, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7db294 | 11 |
| expr_23 | ExprNode | (unique, 0x1000002b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7db2a0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7db2a0 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x80, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7db2a4 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7db2a4 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | call | 0x7db2b0 | 16 |
| expr_33 | ExprNode | None (ram, 0x32da80, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | return | 0x7db2b0 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7db26c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000001b, 8) | exact |
| 1 | 0x7db26c | (unique, 0x1000001b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7db270 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7db270 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 4 | 0x7db274 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x7db274 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 6 | 0x7db278 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 7 | 0x7db278 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x80, 8) | inferred |
| 8 | 0x7db27c | (ram, 0x31a780, 8)((register, 0x4000, 8)) |  | (ram, 0x31a780, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x7db290 | (register, 0x4000, 8) = (ram, 0x31a980, 8)((unique, 0x48f00, 4), (unique, 0x48f00, 4), (const, 0x0, 4), (const, 0x5, 4)) | (register, 0x4000, 8) | (ram, 0x31a980, 8), (unique, 0x48f00, 4), (unique, 0x48f00, 4), (co... | inferred |
| 10 | 0x7db294 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000002b, 8) | exact |
| 11 | 0x7db294 | (unique, 0x1000002b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000002b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7db2a0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 13 | 0x7db2a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x80, 8) | inferred |
| 14 | 0x7db2a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7db2a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7db2b0 | (ram, 0x32da80, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32da80, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 17 | 0x7db2b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7db25c\n0x7db2b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7db25c | 0x7db2b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7db25c\n0x7db2b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7db25c | 0x7db2b3 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CShadowCamera * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31a780, 8) |
| call_arg | callee: (ram, 0x31a980, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32da80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReInitRasters["ReInitRasters"]
    RwRasterDestroy_callee["RwRasterDestroy"]
    ReInitRasters -->|"call"| RwRasterDestroy_callee
    RwRasterCreate_callee["RwRasterCreate"]
    ReInitRasters -->|"call"| RwRasterCreate_callee
    RwTextureSetRaster_callee["RwTextureSetRaster"]
    ReInitRasters -->|"call"| RwTextureSetRaster_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRasterDestroy` | `—` | `0x31a780` | `0x7db27c` | No | Yes | RwRasterDestroy |
| `RwRasterCreate` | `—` | `0x31a980` | `0x7db290` | No | Yes | RwRasterCreate |
| `RwTextureSetRaster` | `—` | `0x32da80` | `0x7db2b0` | No | Yes | RwTextureSetRaster |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886870` | — | — | INDIRECTION | No | Yes |
| `0x90b2b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CShadowCamera::ReInitRasters | CShadowCamera | WRITE | Yes | Yes |

## Class Context: `CShadowCamera`

```mermaid
classDiagram
    class CShadowCamera {
        RwCamera * m_pShadowCamera
        RwTexture * m_pShadowTexture
        CShadowCamera()
        ~CShadowCamera()
        Destroy()
        Create()
        ReInitRasters()
    }
    note "No inheritance relations found"
```

