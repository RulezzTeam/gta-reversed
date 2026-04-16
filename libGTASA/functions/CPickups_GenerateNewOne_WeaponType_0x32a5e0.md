# Function: `GenerateNewOne_WeaponType`

> **Qualified Name:** `CPickups::GenerateNewOne_WeaponType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a5e0` |
| **Signature** | `Int32 GenerateNewOne_WeaponType(CVector Coors, eWeaponType WeaponType, UInt8 Type, UInt32 Value, bool bPingOutOfPlayer, char * pString)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a5e0` .. `0x32a5ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a5e0
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: Int32 GenerateNewOne_WeaponType(CVector Coors, eWeaponType WeaponType, UInt8 Type, UInt32 Value, bool bPingOutOfPlayer, char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GenerateNewOne_WeaponType @ 0x4e6890 | CPickups
 * TYPE: eWeaponType | eWeaponType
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
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: char * | char
 * TYPE: bool | bool
 */

Int32 CPickups::GenerateNewOne_WeaponType
                (CVector Coors,eWeaponType WeaponType,UInt8 Type,UInt32 Value,bool bPingOutOfPlayer,
                char *pString)

{
  Int32 IVar1;
  
  IVar1 = GenerateNewOne_WeaponType(Coors,WeaponType,Type,Value,bPingOutOfPlayer,pString);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a5ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4e6890, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 4), (regi...` | Direct function call |
| 1 | `0x32a5ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32a5ec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WeaponType | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| IVar1 | (register, 0x4000, 4) | ? | — | 11 | 36 | 25 |
| Value | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| Type | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| pString | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| bPingOutOfPlayer | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WeaponType | eWeaponType | 1 |
| Coors | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| Value | typedef UInt32 dword | 1 |
| Type | typedef UInt8 uchar | 1 |
| pString | char * | 1 |
| bPingOutOfPlayer | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| WeaponType | eWeaponType | (register, 0x4000, 4) |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a5e0 | — |
| stmt_0 | StmtNode | call | 0x32a5ec | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4e6890, 8), (VARIABLE, 0x0, 12), (register, 0x4... | — | — |
| stmt_2 | StmtNode | return | 0x32a5ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32a5ec | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a5ec | (register, 0x4000, 4) = (ram, 0x4e6890, 8)((VARIABLE, 0x0, 12), (register, 0x4000, 4), (register, 0x4008, 1), (register, 0x4010, 4), (register, 0x4018, 1), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x4e6890, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 4), (re... | inferred |
| 1 | 0x32a5ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32a5ec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a5e0\n0x32a5ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a5e0 | 0x32a5ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a5e0\n0x32a5ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a5e0 | 0x32a5ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WeaponType | eWeaponType |
| parameter | Coors | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | Value | typedef UInt32 dword |
| parameter | Type | typedef UInt8 uchar |
| parameter | pString | char * |
| parameter | bPingOutOfPlayer | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e6890, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GenerateNewOne_WeaponType["GenerateNewOne_WeaponType"]
    AddPickups_caller["AddPickups"]
    AddPickups_caller --> GenerateNewOne_WeaponType
    GenerateNewOne_WeaponType_callee["GenerateNewOne_WeaponType"]
    GenerateNewOne_WeaponType -->|"call"| GenerateNewOne_WeaponType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddPickups` | `Interior_c` | `0x62c2cc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GenerateNewOne_WeaponType` | `CPickups` | `0x4e6890` | `0x32a5ec` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x62c55c` | Interior_c::AddPickups | Interior_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CPickups::GenerateNewOne_WeaponType | CPickups | DATA | Yes | Yes |

## Class Context: `CPickups`

```mermaid
classDiagram
    class CPickups {
        undefined ?
        Update()
        GetActualPickupIndex()
        DoPickUpEffects()
        IsPickUpPickedUp()
        DoMoneyEffects()
    }
    note "No inheritance relations found"
```

