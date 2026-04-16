# Function: `TryToStartFireAtCoors`

> **Qualified Name:** `CCreepingFire::TryToStartFireAtCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d2c0` |
| **Signature** | `bool TryToStartFireAtCoors(CVector NewFireCoors, Int8 NewNumGenerationsAllowed, bool bIgnoreMaterial, bool bCreatedByScript, float MaxDownDist)` |
| **Return Type** | `bool` |
| **Namespace** | `CCreepingFire` |
| **Class** | `CCreepingFire` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d2c0` .. `0x32d2cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d2c0
 * Qualified namespace: CCreepingFire
 * Class / struct (namespace): CCreepingFire
 * Signature: bool TryToStartFireAtCoors(CVector NewFireCoors, Int8 NewNumGenerationsAllowed, bool bIgnoreMaterial, bool bCreatedByScript, float MaxDownDist)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TryToStartFireAtCoors @ 0x5d4c6c | CCreepingFire
 * TYPE: typedef Int8 char | typedef Int8 char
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
 * TYPE: bool | bool
 * TYPE: float | float
 */

bool CCreepingFire::TryToStartFireAtCoors
               (CVector NewFireCoors,Int8 NewNumGenerationsAllowed,bool bIgnoreMaterial,
               bool bCreatedByScript,float MaxDownDist)

{
  bool bVar1;
  
  bVar1 = TryToStartFireAtCoors
                    (NewFireCoors,NewNumGenerationsAllowed,bIgnoreMaterial,bCreatedByScript,
                     MaxDownDist);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d2cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5d4c6c, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 1), (regi...` | Direct function call |
| 1 | `0x32d2cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32d2cc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewNumGenerationsAllowed | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| NewFireCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| bCreatedByScript | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| bIgnoreMaterial | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| MaxDownDist | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 35 | 24 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewNumGenerationsAllowed | typedef Int8 char | 1 |
| NewFireCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| bCreatedByScript | bool | 1 |
| bIgnoreMaterial | bool | 1 |
| MaxDownDist | float | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| NewNumGenerationsAllowed | typedef Int8 char | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d2c0 | — |
| stmt_0 | StmtNode | call | 0x32d2cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5d4c6c, 8), (VARIABLE, 0x0, 12), (register, 0x4... | — | — |
| stmt_2 | StmtNode | return | 0x32d2cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32d2cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d2cc | (register, 0x4000, 1) = (ram, 0x5d4c6c, 8)((VARIABLE, 0x0, 12), (register, 0x4000, 1), (register, 0x4008, 1), (register, 0x4010, 1), (register, 0x5060, 4)) | (register, 0x4000, 1) | (ram, 0x5d4c6c, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 1), (re... | inferred |
| 1 | 0x32d2cc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32d2cc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d2c0\n0x32d2cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d2c0 | 0x32d2cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d2c0\n0x32d2cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d2c0 | 0x32d2cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewNumGenerationsAllowed | typedef Int8 char |
| parameter | NewFireCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | bCreatedByScript | bool |
| parameter | bIgnoreMaterial | bool |
| parameter | MaxDownDist | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d4c6c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TryToStartFireAtCoors["TryToStartFireAtCoors"]
    FireAreaEffect_caller["FireAreaEffect"]
    FireAreaEffect_caller --> TryToStartFireAtCoors
    Update_caller["Update"]
    Update_caller --> TryToStartFireAtCoors
    TryToStartFireAtCoors_callee["TryToStartFireAtCoors"]
    TryToStartFireAtCoors -->|"call"| TryToStartFireAtCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireAreaEffect` | `CWeapon` | `0x803a2c` |
| `Update` | `CExplosion` | `0x7fdc88` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TryToStartFireAtCoors` | `CCreepingFire` | `0x5d4c6c` | `0x32d2cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7fdfdc` | CExplosion::Update | CExplosion | UNCONDITIONAL_CALL | Yes | Yes |
| `0x803bf0` | CWeapon::FireAreaEffect | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | CCreepingFire::TryToStartFireAtCoors | CCreepingFire | DATA | Yes | Yes |

## Class Context: `CCreepingFire`

```mermaid
classDiagram
    class CCreepingFire {
        undefined ?
        Update()
        TryToStartFireAtCoors()
        TryToStartFireAtCoors()
        SetReadyToBurn()
        Update()
    }
    note "No inheritance relations found"
```

