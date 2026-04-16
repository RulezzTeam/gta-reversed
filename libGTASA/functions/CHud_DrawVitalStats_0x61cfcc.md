# Function: `DrawVitalStats`

> **Qualified Name:** `CHud::DrawVitalStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61cfcc` |
| **Signature** | `void DrawVitalStats(CHud * this)` |
| **Return Type** | `void` |
| **Namespace** | `CHud` |
| **Class** | `CHud` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x61cfcc` .. `0x61cfef` |

## Function Metadata

**Comment:**

hud.cpp:1172
DWARF DIE: b0731a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x61cfcc
 * Qualified namespace: CHud
 * Class / struct (namespace): CHud
 * Signature: void DrawVitalStats(CHud * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsReleased @ 0x31c900 | CTouchInterface
 * TYPE: CHud * | CHud
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* hud.cpp:1172
   DWARF DIE: b0731a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void __thiscall CHud::DrawVitalStats(CHud *this)

{
  if (TheCamera.m_WideScreenOn) {
    return;
  }
  CTouchInterface::IsReleased(WIDGET_VITAL_STATS,(CVector2D *)0x0,2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x61cfd8` | **CBRANCH** | `` | `(ram, 0x61cfe0, 1), (ram, 0xcba913, 1)` | Conditional branch based on boolean condition |
| 1 | `0x61cfdc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x61cfdc` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 3 | `0x61cfec` | **CALL** | `` | `(ram, 0x31c900, 8), (const, 0xb7, 4), (const, 0x0, 8), (const, 0x2, 4)` | Direct function call |
| 4 | `0x61cfec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x61cfec` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x61cfec` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHud * | 1 |

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x61cfcc | — |
| block_1 | BlockNode | B1 | 0x61cfe0 | — |
| block_2 | BlockNode | B2 | 0x61cfdc | — |
| stmt_0 | StmtNode | branch | 0x61cfd8 | 0 |
| expr_1 | ExprNode | None (ram, 0x61cfe0, 1), (ram, 0xcba913, 1) | — | — |
| stmt_2 | StmtNode | return | 0x61cfdc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x61cfdc | 2 |
| expr_5 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_6 | StmtNode | call | 0x61cfec | 3 |
| expr_7 | ExprNode | None (ram, 0x31c900, 8), (const, 0xb7, 4), (const, 0x0, 8), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | return | 0x61cfec | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x61cfec | 5 |
| expr_11 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xd, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x61cfec | 6 |
| expr_13 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x61cfd8 | if ((ram, 0xcba913, 1)) goto (ram, 0x61cfe0, 1) |  | (ram, 0x61cfe0, 1), (ram, 0xcba913, 1) | inferred |
| 1 | 0x61cfdc | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x61cfdc | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 3 | 0x61cfec | (ram, 0x31c900, 8)((const, 0xb7, 4), (const, 0x0, 8), (const, 0x2, 4)) |  | (ram, 0x31c900, 8), (const, 0xb7, 4), (const, 0x0, 8), (const, 0x2, 4) | inferred |
| 4 | 0x61cfec | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x61cfec | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xd, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xd, 4) | inferred |
| 6 | 0x61cfec | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x61cfcc\n0x61cfd8"]
    BB1["Block 1\n0x61cfe0\n0x61cfec"]
    BB2["Block 2\n0x61cfdc\n0x61cfdc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61cfcc | 0x61cfd8 | 0 | 2 |
| 1 | 0x61cfe0 | 0x61cfec | 1 | 0 |
| 2 | 0x61cfdc | 0x61cfdc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x61cfcc\n0x61cfdb"]
    BB1["Block 1\n0x61cfdc\n0x61cfdf"]
    BB2["Block 2\n0x61cfe0\n0x61cfef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x61cfcc | 0x61cfdb | 4 |
| 1 | 0x61cfdc | 0x61cfdf | 1 |
| 2 | 0x61cfe0 | 0x61cfef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHud * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x31c900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DrawVitalStats["DrawVitalStats"]
    IsReleased_callee["IsReleased"]
    DrawVitalStats -->|"call"| IsReleased_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsReleased` | `CTouchInterface` | `0x31c900` | `0x61cfec` | No | Yes | IsReleased |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87a148` | — | — | INDIRECTION | No | Yes |
| `0x8d6b80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CHud::DrawVitalStats | CHud | DATA | Yes | Yes |

## Class Context: `CHud`

```mermaid
classDiagram
    class CHud {
        undefined ?
        SetZoneName()
        ResetWastedText()
        GetRidOfAllHudMessages()
        SetVehicleName()
        SetMessage()
    }
    note "No inheritance relations found"
```

