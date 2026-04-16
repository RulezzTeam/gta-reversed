# Function: `RemoveFXSystem`

> **Qualified Name:** `CProjectileInfo::RemoveFXSystem`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fe468` |
| **Signature** | `void RemoveFXSystem(CProjectileInfo * this, bool8 instantly)` |
| **Return Type** | `void` |
| **Namespace** | `CProjectileInfo` |
| **Class** | `CProjectileInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x7fe468` .. `0x7fe4b3` |

## Function Metadata

**Comment:**

ProjectileInfo.cpp:87
DWARF DIE: 13071f8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void RemoveFXSystem(CProjectileInfo * this, bool8 instantly)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fe468
 * Qualified namespace: CProjectileInfo
 * Class / struct (namespace): CProjectileInfo
 * Signature: void RemoveFXSystem(CProjectileInfo * this, bool8 instantly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DestroyFxSystem @ 0x31d8d0 | FxManager_c
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CProjectileInfo * | CProjectileInfo
 */

/* ProjectileInfo.cpp:87
   DWARF DIE: 13071f8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void RemoveFXSystem(CProjectileInfo * this, bool8 instantly) */

void __thiscall CProjectileInfo::RemoveFXSystem(CProjectileInfo *this,bool8 instantly)

{
  FxSystem_c *this_00;
  
  this_00 = this->m_fxSystem;
  if (this_00 != (FxSystem_c *)0x0) {
    if (instantly == '\0') {
      FxSystem_c::Kill(this_00);
    }
    else {
      FxManager_c::DestroyFxSystem(&g_fxMan,this_00);
    }
    this->m_fxSystem = (FxSystem_c *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fe478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7fe478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7fe47c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x7fe47c` | **CBRANCH** | `` | `(ram, 0x7fe4a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7fe484` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x7fe484` | **CBRANCH** | `` | `(ram, 0x7fe49c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7fe494` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x10000013, 8), (register, 0x4040, 8)` | Direct function call |
| 7 | `0x7fe494` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7fe498` | **BRANCH** | `` | `(ram, 0x7fe4a4, 1)` | Unconditional jump to target address |
| 9 | `0x7fe4a0` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4040, 8)` | Direct function call |
| 10 | `0x7fe4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 11 | `0x7fe4a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7fe4b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4040, 8) | ? | — | 18 | 48 | 30 |
| instantly | (register, 0x4008, 1) | ? | — | 23 | 23 | 0 |
| this | (register, 0x4000, 8) | ? | — | 114 | 115 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| instantly | typedef bool8 uchar | 1 |
| this | CProjectileInfo * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 33 | Edges: 32

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fe468 | — |
| block_1 | BlockNode | B1 | 0x7fe480 | — |
| block_2 | BlockNode | B2 | 0x7fe49c | — |
| block_3 | BlockNode | B3 | 0x7fe488 | — |
| block_4 | BlockNode | B4 | 0x7fe4a4 | — |
| block_5 | BlockNode | B5 | 0x7fe4a8 | — |
| stmt_0 | StmtNode | load | 0x7fe478 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fe478 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fe47c | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x7fe47c | 3 |
| expr_7 | ExprNode | None (ram, 0x7fe4a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fe484 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x7fe484 | 5 |
| expr_11 | ExprNode | None (ram, 0x7fe49c, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x7fe494 | 6 |
| expr_13 | ExprNode | None (ram, 0x31d8d0, 8), (unique, 0x10000013, 8), (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7fe494 | 7 |
| expr_15 | ExprNode | (unique, 0x10000013, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x7fe498 | 8 |
| expr_17 | ExprNode | None (ram, 0x7fe4a4, 1) | — | — |
| stmt_18 | StmtNode | call | 0x7fe4a0 | 9 |
| expr_19 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | store | 0x7fe4a4 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7fe4a4 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | return | 0x7fe4b0 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fe478 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7fe478 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 2 | 0x7fe47c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7fe47c | if ((unique, 0x31600, 1)) goto (ram, 0x7fe4a8, 1) |  | (ram, 0x7fe4a8, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x7fe484 | (unique, 0x31500, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 5 | 0x7fe484 | if ((unique, 0x31500, 1)) goto (ram, 0x7fe49c, 1) |  | (ram, 0x7fe49c, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x7fe494 | (ram, 0x31d8d0, 8)((unique, 0x10000013, 8), (register, 0x4040, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x10000013, 8), (register, 0x4040, 8) | inferred |
| 7 | 0x7fe494 | (unique, 0x10000013, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000013, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 8 | 0x7fe498 | branch((ram, 0x7fe4a4, 1)) |  | (ram, 0x7fe4a4, 1) | inferred |
| 9 | 0x7fe4a0 | (ram, 0x31c9c0, 8)((register, 0x4040, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4040, 8) | inferred |
| 10 | 0x7fe4a4 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 11 | 0x7fe4a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x7fe4b0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7fe468\n0x7fe47c"]
    BB1["Block 1\n0x7fe480\n0x7fe484"]
    BB2["Block 2\n0x7fe49c\n0x7fe4a0"]
    BB3["Block 3\n0x7fe488\n0x7fe498"]
    BB4["Block 4\n0x7fe4a4\n0x7fe4a4"]
    BB5["Block 5\n0x7fe4a8\n0x7fe4b0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fe468 | 0x7fe47c | 0 | 2 |
| 1 | 0x7fe480 | 0x7fe484 | 1 | 2 |
| 2 | 0x7fe49c | 0x7fe4a0 | 1 | 1 |
| 3 | 0x7fe488 | 0x7fe498 | 1 | 1 |
| 4 | 0x7fe4a4 | 0x7fe4a4 | 2 | 1 |
| 5 | 0x7fe4a8 | 0x7fe4b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x7fe468\n0x7fe47f"]
    BB1["Block 1\n0x7fe480\n0x7fe487"]
    BB2["Block 2\n0x7fe488\n0x7fe49b"]
    BB3["Block 3\n0x7fe49c\n0x7fe4a3"]
    BB4["Block 4\n0x7fe4a4\n0x7fe4a7"]
    BB5["Block 5\n0x7fe4a8\n0x7fe4b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fe468 | 0x7fe47f | 6 |
| 1 | 0x7fe480 | 0x7fe487 | 2 |
| 2 | 0x7fe488 | 0x7fe49b | 5 |
| 3 | 0x7fe49c | 0x7fe4a3 | 2 |
| 4 | 0x7fe4a4 | 0x7fe4a7 | 1 |
| 5 | 0x7fe4a8 | 0x7fe4b3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | instantly | typedef bool8 uchar |
| parameter | this | CProjectileInfo * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveFXSystem["RemoveFXSystem"]
    DestroyFxSystem_callee["DestroyFxSystem"]
    RemoveFXSystem -->|"call"| DestroyFxSystem_callee
    Kill_callee["Kill"]
    RemoveFXSystem -->|"call"| Kill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x7fe494` | No | Yes | DestroyFxSystem |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x7fe4a0` | No | Yes | Kill |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887a18` | — | — | INDIRECTION | No | Yes |
| `0x90fc08` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CProjectileInfo::RemoveFXSystem | CProjectileInfo | WRITE | Yes | Yes |

## Class Context: `CProjectileInfo`

```mermaid
classDiagram
    class CProjectileInfo {
        eWeaponType m_eProjectileType
        CEntity * m_pEntProjectileOwner
        CEntity * m_pTargetEntity
        UInt32 m_fTimeExpires
        bool m_bProjectileActive
        RemoveAllProjectiles()
        IsProjectileInRange()
        RemoveIfThisIsAProjectile()
        Initialise()
        AddProjectile()
    }
    note "No inheritance relations found"
```

