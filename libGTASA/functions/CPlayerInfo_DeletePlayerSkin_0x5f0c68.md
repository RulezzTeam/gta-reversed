# Function: `DeletePlayerSkin`

> **Qualified Name:** `CPlayerInfo::DeletePlayerSkin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f0c68` |
| **Signature** | `void DeletePlayerSkin(CPlayerInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x5f0c68` .. `0x5f0c93` |

## Function Metadata

**Comment:**

player.cpp:2125
DWARF DIE: a4e46e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DeletePlayerSkin(CPlayerInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f0c68
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: void DeletePlayerSkin(CPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * TYPE: CPlayerInfo * | CPlayerInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:2125
   DWARF DIE: a4e46e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DeletePlayerSkin(CPlayerInfo * this) */

void __thiscall CPlayerInfo::DeletePlayerSkin(CPlayerInfo *this)

{
  if (this->m_pSkinTexture != (RwTexture *)0x0) {
    RwTextureDestroy(this->m_pSkinTexture);
    this->m_pSkinTexture = (RwTexture *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f0c78` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5f0c78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f0c7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5f0c7c` | **CBRANCH** | `` | `(ram, 0x5f0c88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f0c80` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x5f0c84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x5f0c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5f0c90` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 65 | 66 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerInfo * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f0c68 | — |
| block_1 | BlockNode | B1 | 0x5f0c80 | — |
| block_2 | BlockNode | B2 | 0x5f0c88 | — |
| stmt_0 | StmtNode | load | 0x5f0c78 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f0c78 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f0c7c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5f0c7c | 3 |
| expr_7 | ExprNode | None (ram, 0x5f0c88, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5f0c80 | 4 |
| expr_9 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5f0c84 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f0c84 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_14 | StmtNode | return | 0x5f0c90 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f0c78 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5f0c78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 2 | 0x5f0c7c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f0c7c | if ((unique, 0x31600, 1)) goto (ram, 0x5f0c88, 1) |  | (ram, 0x5f0c88, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5f0c80 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x5f0c84 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x5f0c84 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 7 | 0x5f0c90 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0c68\n0x5f0c7c"]
    BB1["Block 1\n0x5f0c80\n0x5f0c84"]
    BB2["Block 2\n0x5f0c88\n0x5f0c90"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f0c68 | 0x5f0c7c | 0 | 2 |
| 1 | 0x5f0c80 | 0x5f0c84 | 1 | 1 |
| 2 | 0x5f0c88 | 0x5f0c90 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0c68\n0x5f0c7f"]
    BB1["Block 1\n0x5f0c80\n0x5f0c87"]
    BB2["Block 2\n0x5f0c88\n0x5f0c93"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f0c68 | 0x5f0c7f | 6 |
| 1 | 0x5f0c80 | 0x5f0c87 | 2 |
| 2 | 0x5f0c88 | 0x5f0c93 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPlayerInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    DeletePlayerSkin["DeletePlayerSkin"]
    DeletePlayerSkin_caller["DeletePlayerSkin"]
    DeletePlayerSkin_caller --> DeletePlayerSkin
    RwTextureDestroy_callee["RwTextureDestroy"]
    DeletePlayerSkin -->|"call"| RwTextureDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeletePlayerSkin` | `CPlayerInfo` | `0x31bf70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x5f0c80` | No | Yes | RwTextureDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f068` | — | — | DATA | No | Yes |
| `0x31bf7c` | CPlayerInfo::DeletePlayerSkin | CPlayerInfo | COMPUTED_CALL | Yes | Yes |
| `0x879190` | — | — | INDIRECTION | No | Yes |
| `0x8d2938` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerInfo::DeletePlayerSkin | CPlayerInfo | WRITE | Yes | Yes |

## Class Context: `CPlayerInfo`

```mermaid
classDiagram
    class CPlayerInfo {
        CPlayerPed * pPed
        CPlayerPedData PlayerPedData
        CVehicle * pRemoteVehicle
        CVehicle * pSpecCar
        Int32 Score
        IsRestartingAfterDeath()
        GetPos()
        BlowUpRCBuggy()
        DeletePlayerSkin()
        ArrestPlayer()
    }
    note "No inheritance relations found"
```

