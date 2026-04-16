# Function: `LoadPlayerSkin`

> **Qualified Name:** `CPlayerInfo::LoadPlayerSkin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f0c30` |
| **Signature** | `void LoadPlayerSkin(CPlayerInfo * this)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x5f0c30` .. `0x5f0c67` |

## Function Metadata

**Comment:**

player.cpp:2110
DWARF DIE: a4e42f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void LoadPlayerSkin(CPlayerInfo * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f0c30
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: void LoadPlayerSkin(CPlayerInfo * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: GetSkinTexture @ 0x32d2e0 | CPlayerSkin
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: RwTexture * | RwTexture
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:2110
   DWARF DIE: a4e42f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void LoadPlayerSkin(CPlayerInfo * this) */

void __thiscall CPlayerInfo::LoadPlayerSkin(CPlayerInfo *this)

{
  RwTexture *pRVar1;
  
                    /* Begin: inline void DeletePlayerSkin(CPlayerInfo * this) */
  if (this->m_pSkinTexture != (RwTexture *)0x0) {
    RwTextureDestroy(this->m_pSkinTexture);
    this->m_pSkinTexture = (RwTexture *)0x0;
  }
  pRVar1 = CPlayerSkin::GetSkinTexture(this->m_skinName);
  this->m_pSkinTexture = pRVar1;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5f0c40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5f0c40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5f0c44` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x5f0c44` | **CBRANCH** | `` | `(ram, 0x5f0c50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5f0c48` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x5f0c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 6 | `0x5f0c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5f0c50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1a1, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5f0c54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d2e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 9 | `0x5f0c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 10 | `0x5f0c58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5f0c64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 86 | 89 | 3 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 34 | 36 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerInfo * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 6

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f0c30 | — |
| block_1 | BlockNode | B1 | 0x5f0c48 | — |
| block_2 | BlockNode | B2 | 0x5f0c50 | — |
| stmt_0 | StmtNode | load | 0x5f0c40 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5f0c40 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5f0c44 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5f0c44 | 3 |
| expr_7 | ExprNode | None (ram, 0x5f0c50, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x5f0c48 | 4 |
| expr_9 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | store | 0x5f0c4c | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5f0c4c | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5f0c50 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1a1, 8) | — | — |
| stmt_16 | StmtNode | call | 0x5f0c54 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (ram, 0x32d2e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_18 | StmtNode | store | 0x5f0c58 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5f0c58 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_22 | StmtNode | return | 0x5f0c64 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f0c40 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5f0c40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 2 | 0x5f0c44 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5f0c44 | if ((unique, 0x31600, 1)) goto (ram, 0x5f0c50, 1) |  | (ram, 0x5f0c50, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5f0c48 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x5f0c4c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 6 | 0x5f0c4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 7 | 0x5f0c50 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1a1, 8) | inferred |
| 8 | 0x5f0c54 | (register, 0x4000, 8) = (ram, 0x32d2e0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32d2e0, 8), (unique, 0x23700, 8) | inferred |
| 9 | 0x5f0c58 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 10 | 0x5f0c58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 11 | 0x5f0c64 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0c30\n0x5f0c44"]
    BB1["Block 1\n0x5f0c48\n0x5f0c4c"]
    BB2["Block 2\n0x5f0c50\n0x5f0c64"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f0c30 | 0x5f0c44 | 0 | 2 |
| 1 | 0x5f0c48 | 0x5f0c4c | 1 | 1 |
| 2 | 0x5f0c50 | 0x5f0c64 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0c30\n0x5f0c47"]
    BB1["Block 1\n0x5f0c48\n0x5f0c4f"]
    BB2["Block 2\n0x5f0c50\n0x5f0c67"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f0c30 | 0x5f0c47 | 6 |
| 1 | 0x5f0c48 | 0x5f0c4f | 2 |
| 2 | 0x5f0c50 | 0x5f0c67 | 6 |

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
| call_arg | callee: (ram, 0x32d2e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LoadPlayerSkin["LoadPlayerSkin"]
    LoadPlayerSkin_caller["LoadPlayerSkin"]
    LoadPlayerSkin_caller --> LoadPlayerSkin
    RwTextureDestroy_callee["RwTextureDestroy"]
    LoadPlayerSkin -->|"call"| RwTextureDestroy_callee
    GetSkinTexture_callee["GetSkinTexture"]
    LoadPlayerSkin -->|"call"| GetSkinTexture_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadPlayerSkin` | `CPlayerInfo` | `0x331390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x5f0c48` | No | Yes | RwTextureDestroy |
| `GetSkinTexture` | `CPlayerSkin` | `0x32d2e0` | `0x5f0c54` | No | Yes | GetSkinTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949a78` | — | — | DATA | No | Yes |
| `0x33139c` | CPlayerInfo::LoadPlayerSkin | CPlayerInfo | COMPUTED_CALL | Yes | Yes |
| `0x879188` | — | — | INDIRECTION | No | Yes |
| `0x8d2918` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerInfo::LoadPlayerSkin | CPlayerInfo | WRITE | Yes | Yes |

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

