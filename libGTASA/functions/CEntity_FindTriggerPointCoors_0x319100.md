# Function: `FindTriggerPointCoors`

> **Qualified Name:** `CEntity::FindTriggerPointCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319100` |
| **Signature** | `CVector FindTriggerPointCoors(CEntity * this, Int32 ArgIndex)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319100` .. `0x31910f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319100
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: CVector FindTriggerPointCoors(CEntity * this, Int32 ArgIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTriggerPointCoors @ 0x5ce134 | CEntity
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: undefined4 | undefined4
 * TYPE: CEntity * | CEntity
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

CVector __thiscall CEntity::FindTriggerPointCoors(CEntity *this,Int32 ArgIndex)

{
  undefined4 extraout_s0;
  undefined4 in_s1;
  RwReal in_s2;
  CVector CVar1;
  
  FindTriggerPointCoors(this,ArgIndex);
  CVar1.super_RwV3d.y = (RwReal)in_s1;
  CVar1.super_RwV3d.x = (RwReal)extraout_s0;
  CVar1.super_RwV3d.z = in_s2;
  return (CVector)CVar1.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31910c` | **CALL** | `` | `(ram, 0x5ce134, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31910c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000021, 12)` | Return from current function |
| 2 | `0x31910c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 3 | `0x31910c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 4 | `0x31910c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x31910c` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x31910c` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x31910c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 8 | `0x31910c` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10000019, 4)` | Direct copy/assignment of a value |
| 9 | `0x31910c` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x1000001d, 4)` | Direct copy/assignment of a value |
| 10 | `0x31910c` | **CAST** | `(unique, 0x10000019, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 11 | `0x31910c` | **CAST** | `(unique, 0x1000001d, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 12 | `0x31910c` | **CAST** | `(unique, 0x10000021, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar1 | (VARIABLE, 0x0, 12) | ? | — | 16 | 41 | 25 |
| in_s1 | (register, 0x5020, 4) | ? | — | 33 | 39 | 6 |
| in_s1 | (register, 0x5020, 4) | ? | — | 33 | 33 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 32 | 40 | 8 |
| in_s2 | (register, 0x5040, 4) | ? | — | 34 | 36 | 2 |
| in_s2 | (register, 0x5040, 4) | ? | — | 34 | 34 | 0 |
| ArgIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEntity * | 1 |
| ArgIndex | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 12

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319100 | — |
| stmt_0 | StmtNode | call | 0x31910c | 0 |
| expr_1 | ExprNode | None (ram, 0x5ce134, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x31910c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (unique, 0x10000021, 12) | — | — |
| stmt_4 | StmtNode | assignment | 0x31910c | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x31910c | 3 |
| expr_7 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x31910c | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0xb, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x31910c | 5 |
| expr_11 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0xb, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x31910c | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0xb, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x31910c | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x31910c | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (unique, 0x10000019, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x31910c | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (unique, 0x1000001d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x31910c | 10 |
| expr_21 | ExprNode | (unique, 0x10000019, 4) (register, 0x5020, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x31910c | 11 |
| expr_23 | ExprNode | (unique, 0x1000001d, 4) (register, 0x5000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x31910c | 12 |
| expr_25 | ExprNode | (unique, 0x10000021, 12) (VARIABLE, 0x0, 12) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31910c | (ram, 0x5ce134, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x5ce134, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31910c | return (unique, 0x10000021, 12) |  | (const, 0x0, 8), (unique, 0x10000021, 12) | inferred |
| 2 | 0x31910c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 3 | 0x31910c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 4 | 0x31910c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0xb, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0xb, 4) | inferred |
| 5 | 0x31910c | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0xb, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0xb, 4) | inferred |
| 6 | 0x31910c | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0xb, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0xb, 4) | inferred |
| 7 | 0x31910c | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 8 | 0x31910c | (register, 0x5020, 4) = copy((unique, 0x10000019, 4)) | (register, 0x5020, 4) | (unique, 0x10000019, 4) | inferred |
| 9 | 0x31910c | (register, 0x5000, 4) = copy((unique, 0x1000001d, 4)) | (register, 0x5000, 4) | (unique, 0x1000001d, 4) | inferred |
| 10 | 0x31910c | (unique, 0x10000019, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000019, 4) | (register, 0x5020, 4) | inferred |
| 11 | 0x31910c | (unique, 0x1000001d, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000001d, 4) | (register, 0x5000, 4) | inferred |
| 12 | 0x31910c | (unique, 0x10000021, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x10000021, 12) | (VARIABLE, 0x0, 12) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319100\n0x31910c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319100 | 0x31910c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319100\n0x31910f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319100 | 0x31910f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |
| parameter | ArgIndex | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5ce134, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000021 |

## Call Graph

```mermaid
flowchart LR
    FindTriggerPointCoors["FindTriggerPointCoors"]
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> FindTriggerPointCoors
    FindTriggerPointCoors_callee["FindTriggerPointCoors"]
    FindTriggerPointCoors -->|"call"| FindTriggerPointCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTriggerPointCoors` | `CEntity` | `0x5ce134` | `0x31910c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x501750` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CEntity::FindTriggerPointCoors | CEntity | DATA | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
