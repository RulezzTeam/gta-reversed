# Function: `SetPlayerSkin`

> **Qualified Name:** `CPlayerInfo::SetPlayerSkin`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f0be8` |
| **Signature** | `void SetPlayerSkin(CPlayerInfo * this, char * pSkinName)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerInfo` |
| **Class** | `CPlayerInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x5f0be8` .. `0x5f0c2f` |

## Function Metadata

**Comment:**

player.cpp:2099
DWARF DIE: a4e3bb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetPlayerSkin(CPlayerInfo * this, char * pSkinName)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5f0be8
 * Qualified namespace: CPlayerInfo
 * Class / struct (namespace): CPlayerInfo
 * Signature: void SetPlayerSkin(CPlayerInfo * this, char * pSkinName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: RwTextureDestroy @ 0x328c80 | (global)
 * CALLEE: GetSkinTexture @ 0x32d2e0 | CPlayerSkin
 * TYPE: RwTexture * | RwTexture
 * TYPE: CPlayerInfo * | CPlayerInfo
 * TYPE: char * | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* player.cpp:2099
   DWARF DIE: a4e3bb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetPlayerSkin(CPlayerInfo * this, char * pSkinName) */

void __thiscall CPlayerInfo::SetPlayerSkin(CPlayerInfo *this,char *pSkinName)

{
  RwTexture *pRVar1;
  
  strncpy(this->m_skinName,pSkinName,0x20);
                    /* Begin: inline void LoadPlayerSkin(CPlayerInfo * this)
                       Begin: inline void DeletePlayerSkin(CPlayerInfo * this) */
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
| 0 | `0x5f0bf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1a1, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5f0c04` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (con...` | Direct function call |
| 2 | `0x5f0c08` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5f0c08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5f0c0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x5f0c0c` | **CBRANCH** | `` | `(ram, 0x5f0c18, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5f0c10` | **CALL** | `` | `(ram, 0x328c80, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x5f0c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x5f0c14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5f0c1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d2e0, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x5f0c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 11 | `0x5f0c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5f0c2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar1 | (register, 0x4000, 8) | ? | — | 42 | 44 | 2 |
| this | (register, 0x4000, 8) | ? | — | 120 | 123 | 3 |
| pSkinName | (register, 0x4008, 8) | ? | — | 30 | 30 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPlayerInfo * | 1 |
| pSkinName | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5f0be8 | — |
| block_1 | BlockNode | B1 | 0x5f0c10 | — |
| block_2 | BlockNode | B2 | 0x5f0c18 | — |
| stmt_0 | StmtNode | assignment | 0x5f0bf8 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1a1, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5f0c04 | 1 |
| expr_3 | ExprNode | None (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (const,... | — | — |
| stmt_4 | StmtNode | load | 0x5f0c08 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5f0c08 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5f0c0c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x5f0c0c | 5 |
| expr_11 | ExprNode | None (ram, 0x5f0c18, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | call | 0x5f0c10 | 6 |
| expr_13 | ExprNode | None (ram, 0x328c80, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | store | 0x5f0c14 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5f0c14 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x5f0c1c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (ram, 0x32d2e0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | store | 0x5f0c20 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5f0c20 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c8, 8) | — | — |
| stmt_24 | StmtNode | return | 0x5f0c2c | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5f0bf8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a1, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1a1, 8) | inferred |
| 1 | 0x5f0c04 | (ram, 0x32f890, 8)((unique, 0x23700, 8), (register, 0x4008, 8), (const, 0x20, 8)) |  | (ram, 0x32f890, 8), (unique, 0x23700, 8), (register, 0x4008, 8), (c... | inferred |
| 2 | 0x5f0c08 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x5f0c08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 4 | 0x5f0c0c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5f0c0c | if ((unique, 0x31600, 1)) goto (ram, 0x5f0c18, 1) |  | (ram, 0x5f0c18, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x5f0c10 | (ram, 0x328c80, 8)((register, 0x4000, 8)) |  | (ram, 0x328c80, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x5f0c14 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 8 | 0x5f0c14 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 9 | 0x5f0c1c | (register, 0x4000, 8) = (ram, 0x32d2e0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32d2e0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x5f0c20 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 11 | 0x5f0c20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c8, 8) | inferred |
| 12 | 0x5f0c2c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0be8\n0x5f0c0c"]
    BB1["Block 1\n0x5f0c10\n0x5f0c14"]
    BB2["Block 2\n0x5f0c18\n0x5f0c2c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f0be8 | 0x5f0c0c | 0 | 2 |
| 1 | 0x5f0c10 | 0x5f0c14 | 1 | 1 |
| 2 | 0x5f0c18 | 0x5f0c2c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5f0be8\n0x5f0c0f"]
    BB1["Block 1\n0x5f0c10\n0x5f0c17"]
    BB2["Block 2\n0x5f0c18\n0x5f0c2f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5f0be8 | 0x5f0c0f | 10 |
| 1 | 0x5f0c10 | 0x5f0c17 | 2 |
| 2 | 0x5f0c18 | 0x5f0c2f | 6 |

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
| parameter | pSkinName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32f890, 8) |
| call_arg | callee: (ram, 0x328c80, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32d2e0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPlayerSkin["SetPlayerSkin"]
    strncpy_callee["strncpy"]
    SetPlayerSkin -->|"call"| strncpy_callee
    RwTextureDestroy_callee["RwTextureDestroy"]
    SetPlayerSkin -->|"call"| RwTextureDestroy_callee
    GetSkinTexture_callee["GetSkinTexture"]
    SetPlayerSkin -->|"call"| GetSkinTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strncpy` | `<EXTERNAL>` | `0x32f890` | `0x5f0c04` | No | Yes | strncpy |
| `RwTextureDestroy` | `—` | `0x328c80` | `0x5f0c10` | No | Yes | RwTextureDestroy |
| `GetSkinTexture` | `CPlayerSkin` | `0x32d2e0` | `0x5f0c1c` | No | Yes | GetSkinTexture |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879180` | — | — | INDIRECTION | No | Yes |
| `0x8d28f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPlayerInfo::SetPlayerSkin | CPlayerInfo | WRITE | Yes | Yes |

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

