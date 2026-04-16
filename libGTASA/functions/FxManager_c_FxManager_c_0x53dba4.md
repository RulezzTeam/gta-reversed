# Function: `FxManager_c`

> **Qualified Name:** `FxManager_c::FxManager_c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53dba4` |
| **Signature** | `void FxManager_c(FxManager_c * this)` |
| **Return Type** | `void` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x53dba4` .. `0x53dbe7` |

## Function Metadata

**Comment:**

fxManager.cpp:147
DWARF DIE: 78287a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void FxManager_c(FxManager_c * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53dba4
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: void FxManager_c(FxManager_c * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: List_c @ 0x3318b0 | List_c
 * CALLEE: FxSphere_c @ 0x32d830 | FxSphere_c
 * CALLEE: FxMemoryPool_c @ 0x326be0 | FxMemoryPool_c
 * TYPE: FxManager_c * | FxManager_c
 */

/* fxManager.cpp:147
   DWARF DIE: 78287a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void FxManager_c(FxManager_c * this) */

void __thiscall FxManager_c::FxManager_c(FxManager_c *this)

{
  List_c::List_c(&this->m_fxSystemBPList);
  List_c::List_c(&this->m_fxSystemList);
  List_c::List_c(&this->m_emitterParticleList);
                    /* Begin: inline void FxFrustumInfo_c(FxFrustumInfo_c * this) */
  FxSphere_c::FxSphere_c(&(this->m_frustumInfo).m_boundingSphere);
  FxMemoryPool_c::FxMemoryPool_c(&this->m_fxMemPool);
  this->m_emitterParticles = (FxEmitterPrt_c *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53dbb4` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x10000055, 8)` | Direct function call |
| 1 | `0x53dbb4` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x53dbb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x53dbbc` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x53dbc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53dbc4` | **CALL** | `` | `(ram, 0x3318b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x53dbc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x53dbcc` | **CALL** | `` | `(ram, 0x32d830, 8), (unique, 0x1000005d, 8)` | Direct function call |
| 8 | `0x53dbcc` | **PTRSUB** | `(unique, 0x1000005d, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x53dbd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x100, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53dbd4` | **CALL** | `` | `(ram, 0x326be0, 8), (unique, 0x23700, 8)` | Direct function call |
| 11 | `0x53dbd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x53dbd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53dbe4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 124 | 129 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | FxManager_c * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 6

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53dba4 | — |
| stmt_0 | StmtNode | call | 0x53dbb4 | 0 |
| expr_1 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x10000055, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x53dbb4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x53dbb8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | call | 0x53dbbc | 3 |
| expr_7 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53dbc0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | call | 0x53dbc4 | 5 |
| expr_11 | ExprNode | None (ram, 0x3318b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x53dbc8 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_14 | StmtNode | call | 0x53dbcc | 7 |
| expr_15 | ExprNode | None (ram, 0x32d830, 8), (unique, 0x1000005d, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x53dbcc | 8 |
| expr_17 | ExprNode | (unique, 0x1000005d, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x53dbd0 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x100, 8) | — | — |
| stmt_20 | StmtNode | call | 0x53dbd4 | 10 |
| expr_21 | ExprNode | None (ram, 0x326be0, 8), (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | store | 0x53dbd8 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53dbd8 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | return | 0x53dbe4 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53dbb4 | (ram, 0x3318b0, 8)((unique, 0x10000055, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x10000055, 8) | inferred |
| 1 | 0x53dbb4 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x53dbb8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 3 | 0x53dbbc | (ram, 0x3318b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x53dbc0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 5 | 0x53dbc4 | (ram, 0x3318b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x3318b0, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x53dbc8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 7 | 0x53dbcc | (ram, 0x32d830, 8)((unique, 0x1000005d, 8)) |  | (ram, 0x32d830, 8), (unique, 0x1000005d, 8) | inferred |
| 8 | 0x53dbcc | (unique, 0x1000005d, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000005d, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 9 | 0x53dbd0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x100, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x100, 8) | inferred |
| 10 | 0x53dbd4 | (ram, 0x326be0, 8)((unique, 0x23700, 8)) |  | (ram, 0x326be0, 8), (unique, 0x23700, 8) | inferred |
| 11 | 0x53dbd8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 12 | 0x53dbd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 13 | 0x53dbe4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53dba4\n0x53dbe4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53dba4 | 0x53dbe4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x53dba4\n0x53dbe7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53dba4 | 0x53dbe7 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x3318b0, 8) |
| call_arg | callee: (ram, 0x32d830, 8) |
| call_arg | callee: (ram, 0x326be0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FxManager_c["FxManager_c"]
    List_c_callee["List_c"]
    FxManager_c -->|"call"| List_c_callee
    List_c_callee["List_c"]
    FxManager_c -->|"call"| List_c_callee
    List_c_callee["List_c"]
    FxManager_c -->|"call"| List_c_callee
    FxSphere_c_callee["FxSphere_c"]
    FxManager_c -->|"call"| FxSphere_c_callee
    FxMemoryPool_c_callee["FxMemoryPool_c"]
    FxManager_c -->|"call"| FxMemoryPool_c_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `List_c` | `List_c` | `0x3318b0` | `0x53dbb4` | No | Yes | List_c |
| `List_c` | `List_c` | `0x3318b0` | `0x53dbbc` | No | Yes | List_c |
| `List_c` | `List_c` | `0x3318b0` | `0x53dbc4` | No | Yes | List_c |
| `FxSphere_c` | `FxSphere_c` | `0x32d830` | `0x53dbcc` | No | Yes | FxSphere_c |
| `FxMemoryPool_c` | `FxMemoryPool_c` | `0x326be0` | `0x53dbd4` | No | Yes | FxMemoryPool_c |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x873c68` | — | — | INDIRECTION | No | Yes |
| `0x8bd7e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FxManager_c::FxManager_c | FxManager_c | WRITE | Yes | Yes |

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

