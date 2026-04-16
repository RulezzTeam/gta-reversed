# Function: `GetParticle`

> **Qualified Name:** `FxManager_c::GetParticle`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e898` |
| **Signature** | `Particle_c * GetParticle(FxManager_c * this, int8 primType)` |
| **Return Type** | `Particle_c *` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x53e898` .. `0x53e8bf` |

## Function Metadata

**Comment:**

fxManager.cpp:909
DWARF DIE: 784080
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Particle_c * GetParticle(FxManager_c * this, int8 primType)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53e898
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: Particle_c * GetParticle(FxManager_c * this, int8 primType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveHead @ 0x31fa60 | List_c
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: ListItem_c * | ListItem_c
 * TYPE: FxManager_c * | FxManager_c
 */

/* fxManager.cpp:909
   DWARF DIE: 784080
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Particle_c * GetParticle(FxManager_c * this, int8 primType) */

Particle_c * __thiscall FxManager_c::GetParticle(FxManager_c *this,int8 primType)

{
  ListItem_c *pLVar1;
  
  if (primType != '\0') {
    return (Particle_c *)0x0;
  }
  pLVar1 = List_c::RemoveHead(&this->m_emitterParticleList);
  return (Particle_c *)pLVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e89c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x53e89c` | **CBRANCH** | `` | `(ram, 0x53e8a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x53e8a0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x53e8a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 4 | `0x53e8b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x53e8b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fa60, 8), (unique, 0x23700, 8)` | Direct function call |
| 6 | `0x53e8bc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000012, 8)` | Return from current function |
| 7 | `0x53e8bc` | **CAST** | `(unique, 0x10000012, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| primType | (register, 0x4008, 1) | ? | — | 2 | 2 | 0 |
| pLVar1 | (register, 0x4000, 8) | ? | — | 22 | 49 | 27 |
| this | (register, 0x4000, 8) | ? | — | 48 | 48 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| primType | typedef int8 char | 1 |
| this | FxManager_c * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pLVar1 | ListItem_c * | (register, 0x4000, 8) |
| this | FxManager_c * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53e898 | — |
| block_1 | BlockNode | B1 | 0x53e8a8 | — |
| block_2 | BlockNode | B2 | 0x53e8a0 | — |
| stmt_0 | StmtNode | assignment | 0x53e89c | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x53e89c | 1 |
| expr_3 | ExprNode | None (ram, 0x53e8a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x53e8a0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | return | 0x53e8a4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x53e8b0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_10 | StmtNode | call | 0x53e8b4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x31fa60, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | return | 0x53e8bc | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (unique, 0x10000012, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53e8bc | 7 |
| expr_15 | ExprNode | (unique, 0x10000012, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53e89c | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 1 | 0x53e89c | if ((unique, 0x31500, 1)) goto (ram, 0x53e8a8, 1) |  | (ram, 0x53e8a8, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x53e8a0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x53e8a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x53e8b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 5 | 0x53e8b4 | (register, 0x4000, 8) = (ram, 0x31fa60, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31fa60, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x53e8bc | return (unique, 0x10000012, 8) |  | (const, 0x0, 8), (unique, 0x10000012, 8) | inferred |
| 7 | 0x53e8bc | (unique, 0x10000012, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000012, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x53e898\n0x53e89c"]
    BB1["Block 1\n0x53e8a8\n0x53e8bc"]
    BB2["Block 2\n0x53e8a0\n0x53e8a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e898 | 0x53e89c | 0 | 2 |
| 1 | 0x53e8a8 | 0x53e8bc | 1 | 0 |
| 2 | 0x53e8a0 | 0x53e8a4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x53e898\n0x53e89f"]
    BB1["Block 1\n0x53e8a0\n0x53e8a7"]
    BB2["Block 2\n0x53e8a8\n0x53e8bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53e898 | 0x53e89f | 2 |
| 1 | 0x53e8a0 | 0x53e8a7 | 2 |
| 2 | 0x53e8a8 | 0x53e8bf | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | primType | typedef int8 char |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31fa60, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000012 |

## Call Graph

```mermaid
flowchart LR
    GetParticle["GetParticle"]
    GetParticle_caller["GetParticle"]
    GetParticle_caller --> GetParticle
    RemoveHead_callee["RemoveHead"]
    GetParticle -->|"call"| RemoveHead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetParticle` | `FxManager_c` | `0x324be0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveHead` | `List_c` | `0x31fa60` | `0x53e8b4` | No | Yes | RemoveHead |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9436a0` | — | — | DATA | No | Yes |
| `0x324bec` | FxManager_c::GetParticle | FxManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873d08` | — | — | INDIRECTION | No | Yes |
| `0x8bdab8` | — | — | DATA | No | Yes |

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

