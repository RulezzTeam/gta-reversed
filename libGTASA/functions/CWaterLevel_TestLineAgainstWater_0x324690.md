# Function: `TestLineAgainstWater`

> **Qualified Name:** `CWaterLevel::TestLineAgainstWater`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324690` |
| **Signature** | `bool TestLineAgainstWater(CVector StartCoors, CVector EndCoors, CVector * pPenetrationPoint)` |
| **Return Type** | `bool` |
| **Namespace** | `CWaterLevel` |
| **Class** | `CWaterLevel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324690` .. `0x32469f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324690
 * Qualified namespace: CWaterLevel
 * Class / struct (namespace): CWaterLevel
 * Signature: bool TestLineAgainstWater(CVector StartCoors, CVector EndCoors, CVector * pPenetrationPoint)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TestLineAgainstWater @ 0x7bb044 | CWaterLevel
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
 * TYPE: CVector * | CVector
 * TYPE: bool | bool
 */

bool CWaterLevel::TestLineAgainstWater
               (CVector StartCoors,CVector EndCoors,CVector *pPenetrationPoint)

{
  bool bVar1;
  
  bVar1 = TestLineAgainstWater(StartCoors,EndCoors,pPenetrationPoint);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32469c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7bb044, 8), (VARIABLE, 0x10, 12), (VARIABLE, 0x0, 12), (regis...` | Direct function call |
| 1 | `0x32469c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32469c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| StartCoors | (VARIABLE, 0x10, 12) | ? | — | 11 | 11 | 0 |
| pPenetrationPoint | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| EndCoors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 41 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| StartCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| pPenetrationPoint | CVector * | 1 |
| EndCoors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324690 | — |
| stmt_0 | StmtNode | call | 0x32469c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x7bb044, 8), (VARIABLE, 0x10, 12), (VARIABLE, 0x... | — | — |
| stmt_2 | StmtNode | return | 0x32469c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32469c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32469c | (register, 0x4000, 1) = (ram, 0x7bb044, 8)((VARIABLE, 0x10, 12), (VARIABLE, 0x0, 12), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x7bb044, 8), (VARIABLE, 0x10, 12), (VARIABLE, 0x0, 12), (reg... | inferred |
| 1 | 0x32469c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32469c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324690\n0x32469c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324690 | 0x32469c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324690\n0x32469f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324690 | 0x32469f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | StartCoors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | pPenetrationPoint | CVector * |
| parameter | EndCoors | /DWARF/Vector.h/CVector pack() Struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7bb044, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TestLineAgainstWater["TestLineAgainstWater"]
    FireInstantHit_caller["FireInstantHit"]
    FireInstantHit_caller --> TestLineAgainstWater
    TestLineAgainstWater_callee["TestLineAgainstWater"]
    TestLineAgainstWater -->|"call"| TestLineAgainstWater_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FireInstantHit` | `CWeapon` | `0x801494` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TestLineAgainstWater` | `CWaterLevel` | `0x7bb044` | `0x32469c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x801e68` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |
| `0x801e90` | CWeapon::FireInstantHit | CWeapon | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CWaterLevel::TestLineAgainstWater | CWaterLevel | DATA | Yes | Yes |

## Class Context: `CWaterLevel`

```mermaid
classDiagram
    class CWaterLevel {
        undefined ?
        FindNearestWaterAndItsFlow()
        GetWaterDepth()
        GetWaterLevel()
        CreateBeachToy()
        WaterLevelInitialise()
    }
    note "No inheritance relations found"
```

