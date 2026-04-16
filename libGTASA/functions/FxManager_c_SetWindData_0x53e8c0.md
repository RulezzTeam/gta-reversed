# Function: `SetWindData`

> **Qualified Name:** `FxManager_c::SetWindData`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e8c0` |
| **Signature** | `void SetWindData(FxManager_c * this, RwV3d * dir, float * strength)` |
| **Return Type** | `void` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x53e8c0` .. `0x53e8c7` |

## Function Metadata

**Comment:**

fxManager.cpp:931
DWARF DIE: 7840b8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetWindData(FxManager_c * this, RwV3d * dir, float * strength)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53e8c0
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: void SetWindData(FxManager_c * this, RwV3d * dir, float * strength)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FxManager_c * | FxManager_c
 * TYPE: RwV3d * | RwV3d
 * TYPE: float * | float
 */

/* fxManager.cpp:931
   DWARF DIE: 7840b8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetWindData(FxManager_c * this, RwV3d * dir, float * strength) */

void __thiscall FxManager_c::SetWindData(FxManager_c *this,RwV3d *dir,float *strength)

{
  this->m_windDir = dir;
  this->m_windStrength = strength;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x53e8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8)` | Store value to memory address |
| 2 | `0x53e8c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53e8c0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53e8c4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 8 | 9 | 1 |
| dir | (register, 0x4008, 8) | ? | — | 3 | 3 | 0 |
| strength | (register, 0x4010, 8) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxManager_c * | 1 |
| dir | RwV3d * | 1 |
| strength | float * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53e8c0 | — |
| stmt_0 | StmtNode | store | 0x53e8c0 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | store | 0x53e8c0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x53e8c0 | 2 |
| expr_5 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x53e8c0 | 3 |
| expr_7 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_8 | StmtNode | return | 0x53e8c4 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53e8c0 | *((unique, 0xef00, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4008, 8) | exact |
| 1 | 0x53e8c0 | *((unique, 0x74100, 8)) = (register, 0x4010, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x4010, 8) | exact |
| 2 | 0x53e8c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 3 | 0x53e8c0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 4 | 0x53e8c4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53e8c0\n0x53e8c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e8c0 | 0x53e8c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53e8c0\n0x53e8c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53e8c0 | 0x53e8c7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxManager_c * |
| parameter | dir | RwV3d * |
| parameter | strength | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetWindData["SetWindData"]
    SetWindData_caller["SetWindData"]
    SetWindData_caller --> SetWindData
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetWindData` | `FxManager_c` | `0x31a180` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e170` | — | — | DATA | No | Yes |
| `0x31a18c` | FxManager_c::SetWindData | FxManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873d10` | — | — | INDIRECTION | No | Yes |
| `0x8bdad8` | — | — | DATA | No | Yes |

## Class Context: `FxManager_c`

```mermaid
classDiagram
    class FxManager_c {
        List_c m_fxSystemBPList
        List_c m_fxSystemList
        FxEmitterPrt_c * m_emitterParticles
        List_c m_emitterParticleList
        int32 m_txdIndex
        DestroyAllFxSystems()
        LoadFxProject()
        SetWindData()
        CreateFxSystem()
        FxRwMatrixCreate()
    }
    note "No inheritance relations found"
```

