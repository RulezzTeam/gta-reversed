# Function: `GetComboType`

> **Qualified Name:** `CTaskSimpleFight::GetComboType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324ad0` |
| **Signature** | `eMeleeCombo GetComboType(char * pComboName)` |
| **Return Type** | `eMeleeCombo` |
| **Namespace** | `CTaskSimpleFight` |
| **Class** | `CTaskSimpleFight` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324ad0` .. `0x324adf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324ad0
 * Qualified namespace: CTaskSimpleFight
 * Class / struct (namespace): CTaskSimpleFight
 * Signature: eMeleeCombo GetComboType(char * pComboName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetComboType @ 0x6dcdd4 | CTaskSimpleFight
 * TYPE: char * | char
 * TYPE: eMeleeCombo | eMeleeCombo
 */

eMeleeCombo CTaskSimpleFight::GetComboType(char *pComboName)

{
  eMeleeCombo eVar1;
  
  eVar1 = GetComboType(pComboName);
  return eVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324adc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6dcdd4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x324adc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x324adc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pComboName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| eVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pComboName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| eVar1 | eMeleeCombo | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324ad0 | — |
| stmt_0 | StmtNode | call | 0x324adc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6dcdd4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x324adc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x324adc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324adc | (register, 0x4000, 4) = (ram, 0x6dcdd4, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x6dcdd4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x324adc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x324adc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324ad0\n0x324adc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324ad0 | 0x324adc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324ad0\n0x324adf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324ad0 | 0x324adf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pComboName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6dcdd4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetComboType["GetComboType"]
    LoadWeaponData_caller["LoadWeaponData"]
    LoadWeaponData_caller --> GetComboType
    GetComboType_callee["GetComboType"]
    GetComboType -->|"call"| GetComboType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadWeaponData` | `CWeaponInfo` | `0x660ea8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetComboType` | `CTaskSimpleFight` | `0x6dcdd4` | `0x324adc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x661298` | CWeaponInfo::LoadWeaponData | CWeaponInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CTaskSimpleFight::GetComboType | CTaskSimpleFight | DATA | Yes | Yes |

## Class Context: `CTaskSimpleFight`

```mermaid
classDiagram
    class CTaskSimpleFight {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetComboType()
        ControlFight()
        ~CTaskSimpleFight()
        CTaskSimpleFight()
        FightSetUpCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9337f8`
