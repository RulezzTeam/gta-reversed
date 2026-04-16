# Function: `IsThisCarWithinGarageArea`

> **Qualified Name:** `CGarages::IsThisCarWithinGarageArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d98f8` |
| **Signature** | `bool IsThisCarWithinGarageArea(Int16 NumGarage, CEntity * pEntity)` |
| **Return Type** | `bool` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 7 |
| **Body Range** | `0x4d98f8` .. `0x4d9913` |

## Function Metadata

**Comment:**

garages.cpp:4328
DWARF DIE: 58942d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d98f8
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: bool IsThisCarWithinGarageArea(Int16 NumGarage, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsEntityEntirelyInside3D @ 0x4d7438 | CGarage
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* garages.cpp:4328
   DWARF DIE: 58942d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CGarages::IsThisCarWithinGarageArea(Int16 NumGarage,CEntity *pEntity)

{
  bool bVar1;
  
  bVar1 = CGarage::IsEntityEntirelyInside3D(aGarages + NumGarage,pEntity,0.0);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d9900` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 1 | `0x4d990c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xa825b8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4d990c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0xf4, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x4d9910` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d7438, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 4 | `0x4d9910` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 5 | `0x4d9910` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NumGarage | (register, 0x4000, 2) | ? | — | 4 | 4 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 14 | 22 | 8 |
| pEntity | (register, 0x4008, 8) | ? | — | 14 | 14 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NumGarage | typedef Int16 sword | 1 |
| pEntity | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d98f8 | — |
| stmt_0 | StmtNode | assignment | 0x4d9900 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d990c | 1 |
| expr_3 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xa825b8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d990c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000009, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_6 | StmtNode | call | 0x4d9910 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x4d7438, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_8 | StmtNode | return | 0x4d9910 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d9910 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d9900 | (register, 0x4040, 8) = int_sext((register, 0x4000, 2)) | (register, 0x4040, 8) | (register, 0x4000, 2) | inferred |
| 1 | 0x4d990c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xa825b8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xa825b8, 8) | inferred |
| 2 | 0x4d990c | (register, 0x4000, 8) = ptradd((unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0xf4, 8)) | (register, 0x4000, 8) | (unique, 0x10000009, 8), (register, 0x4040, 8), (const, 0xf4, 8) | inferred |
| 3 | 0x4d9910 | (register, 0x4000, 1) = (ram, 0x4d7438, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (ram, 0x4d7438, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 4 | 0x4d9910 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 5 | 0x4d9910 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d98f8\n0x4d9910"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d98f8 | 0x4d9910 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4d98f8\n0x4d9913"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d98f8 | 0x4d9913 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NumGarage | typedef Int16 sword |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d7438, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsThisCarWithinGarageArea["IsThisCarWithinGarageArea"]
    IsEntityEntirelyInside3D_callee["IsEntityEntirelyInside3D"]
    IsThisCarWithinGarageArea -->|"call"| IsEntityEntirelyInside3D_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsEntityEntirelyInside3D` | `CGarage` | `0x4d7438` | `0x4d9910` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872090` | — | — | INDIRECTION | No | Yes |
| `0x8b62d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CGarages::IsThisCarWithinGarageArea | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

