# Function: `LookLeft`

> **Qualified Name:** `CCam::LookLeft`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b13c0` |
| **Signature** | `bool LookLeft(CCam * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x5b13c0` .. `0x5b13c7` |

## Function Metadata

**Comment:**

Camera.cpp:1540
DWARF DIE: 97c2f4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool LookLeft(CCam * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b13c0
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool LookLeft(CCam * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LookRight @ 0x5afbf0 | CCam
 * TYPE: CCam * | CCam
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:1540
   DWARF DIE: 97c2f4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool LookLeft(CCam * this) */

bool __thiscall CCam::LookLeft(CCam *this)

{
  bool bVar1;
  
  bVar1 = LookRight(this,false);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b13c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5afbf0, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 1 | `0x5b13c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x5b13c4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 2 | 2 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 2 | 7 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCam * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b13c0 | — |
| stmt_0 | StmtNode | call | 0x5b13c4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5afbf0, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | return | 0x5b13c4 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b13c4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b13c4 | (register, 0x4000, 1) = (ram, 0x5afbf0, 8)((register, 0x4000, 8), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x5afbf0, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 1 | 0x5b13c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x5b13c4 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b13c0\n0x5b13c4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b13c0 | 0x5b13c4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5b13c0\n0x5b13c7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b13c0 | 0x5b13c7 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5afbf0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LookLeft["LookLeft"]
    LookRight_callee["LookRight"]
    LookLeft -->|"call"| LookRight_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LookRight` | `CCam` | `0x5afbf0` | `0x5b13c4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877a78` | — | — | INDIRECTION | No | Yes |
| `0x8cca50` | — | — | DATA | No | Yes |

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

