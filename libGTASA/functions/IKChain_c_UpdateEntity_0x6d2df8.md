# Function: `UpdateEntity`

> **Qualified Name:** `IKChain_c::UpdateEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d2df8` |
| **Signature** | `void UpdateEntity(IKChain_c * this, CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `IKChain_c` |
| **Class** | `IKChain_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x6d2df8` .. `0x6d2e13` |

## Function Metadata

**Comment:**

IKChain.cpp:550
DWARF DIE: e52bd9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void UpdateEntity(IKChain_c * this, CEntity * pEntity)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d2df8
 * Qualified namespace: IKChain_c
 * Class / struct (namespace): IKChain_c
 * Signature: void UpdateEntity(IKChain_c * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: IKChain_c * | IKChain_c
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* IKChain.cpp:550
   DWARF DIE: e52bd9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void UpdateEntity(IKChain_c * this, CEntity * pEntity) */

void __thiscall IKChain_c::UpdateEntity(IKChain_c *this,CEntity *pEntity)

{
  this->m_pEntity = pEntity;
  if (pEntity != (CEntity *)0x0) {
    CEntity::RegisterReference(pEntity,&this->m_pEntity);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d2dfc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 1 | `0x6d2dfc` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d2e00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x6d2e00` | **CBRANCH** | `` | `(ram, 0x6d2e10, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6d2e0c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4040, 8)` | Direct function call |
| 5 | `0x6d2e0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 6 | `0x6d2e10` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 19 | 19 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 3 | 8 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | IKChain_c * | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d2df8 | — |
| block_1 | BlockNode | B1 | 0x6d2e10 | — |
| block_2 | BlockNode | B2 | 0x6d2e04 | — |
| stmt_0 | StmtNode | store | 0x6d2dfc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d2dfc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d2e00 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6d2e00 | 3 |
| expr_7 | ExprNode | None (ram, 0x6d2e10, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x6d2e0c | 4 |
| expr_9 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | return | 0x6d2e0c | 5 |
| expr_11 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | return | 0x6d2e10 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d2dfc | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 1 | 0x6d2dfc | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x6d2e00 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6d2e00 | if ((unique, 0x31600, 1)) goto (ram, 0x6d2e10, 1) |  | (ram, 0x6d2e10, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6d2e0c | (ram, 0x325aa0, 8)((register, 0x4008, 8), (register, 0x4040, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 5 | 0x6d2e0c | return  |  | (const, 0x0, 8) | inferred |
| 6 | 0x6d2e10 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2df8\n0x6d2e00"]
    BB1["Block 1\n0x6d2e10\n0x6d2e10"]
    BB2["Block 2\n0x6d2e04\n0x6d2e0c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d2df8 | 0x6d2e00 | 0 | 2 |
| 1 | 0x6d2e10 | 0x6d2e10 | 1 | 0 |
| 2 | 0x6d2e04 | 0x6d2e0c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6d2df8\n0x6d2e03"]
    BB1["Block 1\n0x6d2e04\n0x6d2e0f"]
    BB2["Block 2\n0x6d2e10\n0x6d2e13"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d2df8 | 0x6d2e03 | 3 |
| 1 | 0x6d2e04 | 0x6d2e0f | 3 |
| 2 | 0x6d2e10 | 0x6d2e13 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | IKChain_c * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateEntity["UpdateEntity"]
    UpdateEntity_caller["UpdateEntity"]
    UpdateEntity_caller --> UpdateEntity
    RegisterReference_callee["RegisterReference"]
    UpdateEntity -->|"call"| RegisterReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `UpdateEntity` | `IKChain_c` | `0x32f7c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6d2e0c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948c90` | — | — | DATA | No | Yes |
| `0x32f7cc` | IKChain_c::UpdateEntity | IKChain_c | COMPUTED_CALL | Yes | Yes |
| `0x87e6d0` | — | — | INDIRECTION | No | Yes |
| `0x8e93a0` | — | — | DATA | No | Yes |

## Class Context: `IKChain_c`

```mermaid
classDiagram
    class IKChain_c {
        ListItem_c super_ListItem_c
        CPed * m_pPed
        int32 m_numBoneNodes
        BoneNode_c * * m_ppBoneNodes
        RwMatrix * m_pPivotWldMat
        SetBlend()
        UpdateTarget()
        ClampLimits()
        UpdateEntity()
        UpdateOffset()
    }
    note "No inheritance relations found"
```

