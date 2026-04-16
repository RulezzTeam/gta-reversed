# Function: `Initialise`

> **Qualified Name:** `CAEWaterCannonAudioEntity::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x596dd4` |
| **Signature** | `void Initialise(CAEWaterCannonAudioEntity * this, CWaterCannon * pWaterCannon)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWaterCannonAudioEntity` |
| **Class** | `CAEWaterCannonAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x596dd4` .. `0x596deb` |

## Function Metadata

**Comment:**

AEWaterCannonAudioEntity.cpp:48
DWARF DIE: 92330e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Initialise(CAEWaterCannonAudioEntity * this, CWaterCannon * pWaterCannon)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x596dd4
 * Qualified namespace: CAEWaterCannonAudioEntity
 * Class / struct (namespace): CAEWaterCannonAudioEntity
 * Signature: void Initialise(CAEWaterCannonAudioEntity * this, CWaterCannon * pWaterCannon)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAEWaterCannonAudioEntity * | CAEWaterCannonAudioEntity
 * TYPE: CWaterCannon * | CWaterCannon
 */

/* AEWaterCannonAudioEntity.cpp:48
   DWARF DIE: 92330e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Initialise(CAEWaterCannonAudioEntity * this, CWaterCannon *
   pWaterCannon) */

void __thiscall
CAEWaterCannonAudioEntity::Initialise(CAEWaterCannonAudioEntity *this,CWaterCannon *pWaterCannon)

{
  (this->super_CAEAudioEntity).m_pGameEntity = (CEntity *)pWaterCannon;
                    /* Begin: inline void ClearSplashInfo(CAEWaterCannonAudioEntity * this) */
  *(undefined8 *)&(this->m_vSplashPosition).super_RwV3d.z = 0;
  (this->m_vSplashPosition).super_RwV3d.x = 0.0;
  (this->m_vSplashPosition).super_RwV3d.y = 0.0;
  this->m_bInitialised = '\x01';
  this->m_bCurrentlySplashing = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x596dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000098, 8)` | Store value to memory address |
| 1 | `0x596dd8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x596dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x596dd8` | **CAST** | `(unique, 0x10000098, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x596ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x596ddc` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x596ddc` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x596ddc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x596ddc` | **CAST** | `(unique, 0x100000a0, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 9 | `0x596de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 4)` | Store value to memory address |
| 10 | `0x596de0` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x596de0` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x596de0` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(unique, 0x10000060, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x596de0` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x596de0` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x596de0` | **PTRSUB** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x596de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x596de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x1, 1)` | Store value to memory address |
| 18 | `0x596de4` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x596de4` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8), (const, 0x91, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x596de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 1)` | Store value to memory address |
| 21 | `0x596de8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 21 | 40 | 19 |
| pWaterCannon | (register, 0x4008, 8) | ? | — | 42 | 42 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEWaterCannonAudioEntity * | 1 |
| pWaterCannon | CWaterCannon * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 46 | Edges: 45

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x596dd4 | — |
| stmt_0 | StmtNode | store | 0x596dd8 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000098, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x596dd8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x596dd8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000000, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x596dd8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000098, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | store | 0x596ddc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x596ddc | 5 |
| expr_11 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x596ddc | 6 |
| expr_13 | ExprNode | (unique, 0x10000040, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x596ddc | 7 |
| expr_15 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000040, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x596ddc | 8 |
| expr_17 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xcb00, 8) | — | — |
| stmt_18 | StmtNode | store | 0x596de0 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x596de0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x596de0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x596de0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000068, 8) (unique, 0x10000060, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x596de0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x94, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x596de0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x596de0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | store | 0x596de0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | store | 0x596de4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x596de4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x90, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x596de4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8), (const, 0x91, 8) | — | — |
| stmt_40 | StmtNode | store | 0x596de4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | return | 0x596de8 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x596dd8 | *((unique, 0xc200, 8)) = (unique, 0x10000098, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000098, 8) | exact |
| 1 | 0x596dd8 | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x596dd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000000, 8), (const, 0x8, 8) | inferred |
| 3 | 0x596dd8 | (unique, 0x10000098, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000098, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x596ddc | *((unique, 0x100000a0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 8) | exact |
| 5 | 0x596ddc | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 6 | 0x596ddc | (unique, 0x10000040, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 7 | 0x596ddc | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000040, 8), (const, 0x8, 8) | inferred |
| 8 | 0x596ddc | (unique, 0x100000a0, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100000a0, 8) | (unique, 0xcb00, 8) | inferred |
| 9 | 0x596de0 | *((unique, 0x10000068, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000068, 8), (const, 0x0, 4) | exact |
| 10 | 0x596de0 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 11 | 0x596de0 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x0, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x0, 8) | inferred |
| 12 | 0x596de0 | (unique, 0x10000068, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (unique, 0x10000060, 8), (const, 0x0, 8) | inferred |
| 13 | 0x596de0 | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x94, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x94, 8) | inferred |
| 14 | 0x596de0 | (unique, 0x10000078, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (const, 0x0, 8) | inferred |
| 15 | 0x596de0 | (unique, 0x10000080, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x4, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x4, 8) | inferred |
| 16 | 0x596de0 | *((unique, 0x10000080, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 4) | exact |
| 17 | 0x596de4 | *((unique, 0x10000088, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10000088, 8), (const, 0x1, 1) | exact |
| 18 | 0x596de4 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x90, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x90, 8) | inferred |
| 19 | 0x596de4 | (unique, 0x10000090, 8) = ptrsub((register, 0x4000, 8), (const, 0x91, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8), (const, 0x91, 8) | inferred |
| 20 | 0x596de4 | *((unique, 0x10000090, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 1) | exact |
| 21 | 0x596de8 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x596dd4\n0x596de8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x596dd4 | 0x596de8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x596dd4\n0x596deb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x596dd4 | 0x596deb | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEWaterCannonAudioEntity * |
| parameter | pWaterCannon | CWaterCannon * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x10000068, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x10000088, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEWaterCannonAudioEntity` | `0x3233e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942aa0` | — | — | DATA | No | Yes |
| `0x3233ec` | CAEWaterCannonAudioEntity::Initialise | CAEWaterCannonAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x877398` | — | — | INDIRECTION | No | Yes |
| `0x8cacb8` | — | — | DATA | No | Yes |

## Class Context: `CAEWaterCannonAudioEntity`

```mermaid
classDiagram
    class CAEWaterCannonAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Initialise()
        ClearSplashInfo()
        SetSplashInfo()
        Terminate()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f860`
