# Function: `ForceGroupToAlwaysFollow`

> **Qualified Name:** `CPlayerPed::ForceGroupToAlwaysFollow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c82bc` |
| **Signature** | `void ForceGroupToAlwaysFollow(CPlayerPed * this, bool bOn)` |
| **Return Type** | `void` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x6c82bc` .. `0x6c82ef` |

## Function Metadata

**Comment:**

PlayerPed.cpp:5008
DWARF DIE: e1e6e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ForceGroupToAlwaysFollow(CPlayerPed * this, bool bOn)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c82bc
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: void ForceGroupToAlwaysFollow(CPlayerPed * this, bool bOn)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TellGroupToStartFollowingPlayer @ 0x6c1d34 | CPlayerPed
 * TYPE: bool | bool
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CPlayerPed * | CPlayerPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:5008
   DWARF DIE: e1e6e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ForceGroupToAlwaysFollow(CPlayerPed * this, bool bOn) */

void __thiscall CPlayerPed::ForceGroupToAlwaysFollow(CPlayerPed *this,bool bOn)

{
  CPlayerPedData *pCVar1;
  
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
  pCVar1 = (this->super_CPed).m_pPlayerData;
  if (bOn) {
    *(ushort *)&pCVar1->field_0x48 = *(ushort *)&pCVar1->field_0x48 | 0x200;
    TellGroupToStartFollowingPlayer(this,true,false,true);
    return;
  }
  *(ushort *)&pCVar1->field_0x48 = *(ushort *)&pCVar1->field_0x48 & 0xfdff;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c82bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6c82bc` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c82bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000013, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6c82c0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10000043, 8)` | Load value from memory address |
| 4 | `0x6c82c0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6c82c0` | **CAST** | `(unique, 0x10000043, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 6 | `0x6c82c4` | **CBRANCH** | `` | `(ram, 0x6c82e0, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6c82c8` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x200, 2)` | Bitwise OR |
| 8 | `0x6c82d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 9 | `0x6c82d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c82d8` | **CAST** | `(unique, 0x10000053, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 11 | `0x6c82dc` | **CALL** | `` | `(ram, 0x6c1d34, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 12 | `0x6c82dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 13 | `0x6c82e4` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfdff, 2)` | Bitwise AND |
| 14 | `0x6c82e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 15 | `0x6c82e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6c82e8` | **CAST** | `(unique, 0x1000004b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 17 | `0x6c82ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| CALL | Direct function call |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bOn | (register, 0x4008, 1) | ? | — | 9 | 9 | 0 |
| pCVar1 | (register, 0x4040, 8) | ? | — | 1 | 76 | 75 |
| this | (register, 0x4000, 8) | ? | — | 19 | 72 | 53 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bOn | bool | 1 |
| this | CPlayerPed * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 7

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c82bc | — |
| block_1 | BlockNode | B1 | 0x6c82e0 | — |
| block_2 | BlockNode | B2 | 0x6c82c8 | — |
| stmt_0 | StmtNode | load | 0x6c82bc | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c82bc | 1 |
| expr_3 | ExprNode | (unique, 0x10000013, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c82bc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000013, 8), (const, 0x540, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6c82c0 | 3 |
| expr_7 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x10000043, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6c82c0 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6c82c0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000043, 8) (unique, 0xbe00, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x6c82c4 | 6 |
| expr_13 | ExprNode | None (ram, 0x6c82e0, 1), (register, 0x4008, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6c82c8 | 7 |
| expr_15 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x200, 2) | — | — |
| stmt_16 | StmtNode | store | 0x6c82d8 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x59b00, 2) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c82d8 | 9 |
| expr_19 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6c82d8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000053, 8) (unique, 0xbe00, 8) | — | — |
| stmt_22 | StmtNode | call | 0x6c82dc | 11 |
| expr_23 | ExprNode | None (ram, 0x6c1d34, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x0,... | — | — |
| stmt_24 | StmtNode | return | 0x6c82dc | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c82e4 | 13 |
| expr_27 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xfdff, 2) | — | — |
| stmt_28 | StmtNode | store | 0x6c82e8 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x24900, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c82e8 | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c82e8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000004b, 8) (unique, 0xbe00, 8) | — | — |
| stmt_34 | StmtNode | return | 0x6c82ec | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c82bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6c82bc | (unique, 0x10000013, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6c82bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000013, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x10000013, 8), (const, 0x540, 8) | inferred |
| 3 | 0x6c82c0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x10000043, 8) | exact |
| 4 | 0x6c82c0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 5 | 0x6c82c0 | (unique, 0x10000043, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000043, 8) | (unique, 0xbe00, 8) | inferred |
| 6 | 0x6c82c4 | if ((register, 0x4008, 1)) goto (ram, 0x6c82e0, 1) |  | (ram, 0x6c82e0, 1), (register, 0x4008, 1) | inferred |
| 7 | 0x6c82c8 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x200, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x200, 2) | inferred |
| 8 | 0x6c82d8 | *((unique, 0x10000053, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000053, 8), (unique, 0x59b00, 2) | exact |
| 9 | 0x6c82d8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 10 | 0x6c82d8 | (unique, 0x10000053, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000053, 8) | (unique, 0xbe00, 8) | inferred |
| 11 | 0x6c82dc | (ram, 0x6c1d34, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1)) |  | (ram, 0x6c1d34, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 12 | 0x6c82dc | return  |  | (const, 0x0, 8) | inferred |
| 13 | 0x6c82e4 | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xfdff, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xfdff, 2) | inferred |
| 14 | 0x6c82e8 | *((unique, 0x1000004b, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0x1000004b, 8), (unique, 0x24900, 2) | exact |
| 15 | 0x6c82e8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 16 | 0x6c82e8 | (unique, 0x1000004b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000004b, 8) | (unique, 0xbe00, 8) | inferred |
| 17 | 0x6c82ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6c82bc\n0x6c82c4"]
    BB1["Block 1\n0x6c82e0\n0x6c82ec"]
    BB2["Block 2\n0x6c82c8\n0x6c82dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c82bc | 0x6c82c4 | 0 | 2 |
| 1 | 0x6c82e0 | 0x6c82ec | 1 | 0 |
| 2 | 0x6c82c8 | 0x6c82dc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x6c82bc\n0x6c82c7"]
    BB1["Block 1\n0x6c82c8\n0x6c82df"]
    BB2["Block 2\n0x6c82e0\n0x6c82ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c82bc | 0x6c82c7 | 3 |
| 1 | 0x6c82c8 | 0x6c82df | 6 |
| 2 | 0x6c82e0 | 0x6c82ef | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bOn | bool |
| parameter | this | CPlayerPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000053, 8) |
| call_arg | callee: (ram, 0x6c1d34, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x1000004b, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ForceGroupToAlwaysFollow["ForceGroupToAlwaysFollow"]
    ForceGroupToAlwaysFollow_caller["ForceGroupToAlwaysFollow"]
    ForceGroupToAlwaysFollow_caller --> ForceGroupToAlwaysFollow
    TellGroupToStartFollowingPlayer_callee["TellGroupToStartFollowingPlayer"]
    ForceGroupToAlwaysFollow -->|"call"| TellGroupToStartFollowingPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ForceGroupToAlwaysFollow` | `CPlayerPed` | `0x31b880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TellGroupToStartFollowingPlayer` | `CPlayerPed` | `0x6c1d34` | `0x6c82dc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93ecf0` | — | — | DATA | No | Yes |
| `0x31b88c` | CPlayerPed::ForceGroupToAlwaysFollow | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e1b8` | — | — | INDIRECTION | No | Yes |
| `0x8e7ed0` | — | — | DATA | No | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
