# Function: `Process_DW_DogFightCam`

> **Qualified Name:** `CCam::Process_DW_DogFightCam`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ae2a8` |
| **Signature** | `bool Process_DW_DogFightCam(CCam * this, bool bCheckValid)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x5ae2a8` .. `0x5ae2bb` |

## Function Metadata

**Comment:**

Camera.cpp:18432
DWARF DIE: 97bbd2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool Process_DW_DogFightCam(CCam * this, bool bCheckValid)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ae2a8
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool Process_DW_DogFightCam(CCam * this, bool bCheckValid)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: bool | bool
 * TYPE: CCam * | CCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:18432
   DWARF DIE: 97bbd2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool Process_DW_DogFightCam(CCam * this, bool bCheckValid) */

bool __thiscall CCam::Process_DW_DogFightCam(CCam *this,bool bCheckValid)

{
  TheCamera.m_bUseNearClipScript = false;
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ae2b4` | **COPY** | `(ram, 0xcba907, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1 | `0x5ae2b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x5ae2b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x5ae2b8` | **COPY** | `(ram, 0xcba907, 1)` | `(ram, 0xcba907, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bCheckValid | (register, 0x4008, 1) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bCheckValid | bool | 1 |
| this | CCam * | 1 |

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ae2a8 | — |
| stmt_0 | StmtNode | assignment | 0x5ae2b4 | 0 |
| expr_1 | ExprNode | (ram, 0xcba907, 1) (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | return | 0x5ae2b8 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ae2b8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ae2b8 | 3 |
| expr_7 | ExprNode | (ram, 0xcba907, 1) (ram, 0xcba907, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ae2b4 | (ram, 0xcba907, 1) = copy((const, 0x0, 1)) | (ram, 0xcba907, 1) | (const, 0x0, 1) | inferred |
| 1 | 0x5ae2b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x5ae2b8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x5ae2b8 | (ram, 0xcba907, 1) = copy((ram, 0xcba907, 1)) | (ram, 0xcba907, 1) | (ram, 0xcba907, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ae2a8\n0x5ae2b8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ae2a8 | 0x5ae2b8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5ae2a8\n0x5ae2bb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ae2a8 | 0x5ae2bb | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bCheckValid | bool |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8779c8` | — | — | INDIRECTION | No | Yes |
| `0x8cc718` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CCam::Process_DW_DogFightCam | CCam | DATA | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

