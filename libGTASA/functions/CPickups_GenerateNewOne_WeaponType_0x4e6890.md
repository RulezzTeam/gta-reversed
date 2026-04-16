# Function: `GenerateNewOne_WeaponType`

> **Qualified Name:** `CPickups::GenerateNewOne_WeaponType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e6890` |
| **Signature** | `Int32 GenerateNewOne_WeaponType(CVector Coors, eWeaponType WeaponType, UInt8 Type, UInt32 Value, bool bPingOutOfPlayer, char * pString)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPickups` |
| **Class** | `CPickups` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 30 |
| **Body Range** | `0x4e6890` .. `0x4e6907` |

## Function Metadata

**Comment:**

pickups.cpp:781
DWARF DIE: 5c2591
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e6890
 * Qualified namespace: CPickups
 * Class / struct (namespace): CPickups
 * Signature: Int32 GenerateNewOne_WeaponType(CVector Coors, eWeaponType WeaponType, UInt8 Type, UInt32 Value, bool bPingOutOfPlayer, char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GenerateNewOne @ 0x4e6488 | CPickups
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
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: char * | char
 * TYPE: bool | bool
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* pickups.cpp:781
   DWARF DIE: 5c2591
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

Int32 CPickups::GenerateNewOne_WeaponType
                (CVector Coors,eWeaponType WeaponType,UInt8 Type,UInt32 Value,bool bPingOutOfPlayer,
                char *pString)

{
  Int32 IVar1;
  CWeaponInfo *pCVar2;
  
                    /* Begin: inline Int32 ModelForWeapon(eWeaponType WeaponType) */
  pCVar2 = CWeaponInfo::GetWeaponInfo(WeaponType,'\x01');
  IVar1 = GenerateNewOne(Coors,pCVar2->m_modelId,Type,Value,0,bPingOutOfPlayer,pString);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e68c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (register, 0x4000, 4), (const, 0x1, 1)` | Direct function call |
| 1 | `0x4e68cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4e68cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4e6904` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4e6488, 8), (VARIABLE, 0x0, 12), (unique, 0x48f00, 4), (regis...` | Direct function call |
| 4 | `0x4e6904` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 5 | `0x4e6904` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| WeaponType | (register, 0x4000, 4) | ? | — | 46 | 46 | 0 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 100 | 100 | 0 |
| Value | (register, 0x4010, 4) | ? | — | 100 | 100 | 0 |
| Type | (register, 0x4008, 1) | ? | — | 100 | 100 | 0 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 46 | 272 | 226 |
| pString | (register, 0x4020, 8) | ? | — | 100 | 100 | 0 |
| bPingOutOfPlayer | (register, 0x4018, 1) | ? | — | 100 | 100 | 0 |
| IVar1 | (register, 0x4000, 4) | ? | — | 100 | 142 | 42 |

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

Nodes: 8 | Edges: 10

## Decompiler AST

Nodes: 14 | Edges: 13

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e6890 | — |
| stmt_0 | StmtNode | call | 0x4e68c8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (register, 0x4000, 4), (const, 0x1, 1) | — | — |
| stmt_2 | StmtNode | load | 0x4e68cc | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e68cc | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_6 | StmtNode | call | 0x4e6904 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (ram, 0x4e6488, 8), (VARIABLE, 0x0, 12), (unique, 0x48f... | — | — |
| stmt_8 | StmtNode | return | 0x4e6904 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e6904 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e68c8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((register, 0x4000, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (register, 0x4000, 4), (const, 0x1, 1) | inferred |
| 1 | 0x4e68cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4e68cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 3 | 0x4e6904 | (register, 0x4000, 4) = (ram, 0x4e6488, 8)((VARIABLE, 0x0, 12), (unique, 0x48f00, 4), (register, 0x4008, 1), (register, 0x4010, 4), (const, 0x0, 4), (register, 0x4018, 1), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x4e6488, 8), (VARIABLE, 0x0, 12), (unique, 0x48f00, 4), (reg... | inferred |
| 4 | 0x4e6904 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 5 | 0x4e6904 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6890\n0x4e6904"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e6890 | 0x4e6904 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4e6890\n0x4e6907"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e6890 | 0x4e6907 | 30 |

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
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x4e6488, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GenerateNewOne_WeaponType["GenerateNewOne_WeaponType"]
    GenerateNewOne_WeaponType_caller["GenerateNewOne_WeaponType"]
    GenerateNewOne_WeaponType_caller --> GenerateNewOne_WeaponType
    GetWeaponInfo_callee["GetWeaponInfo"]
    GenerateNewOne_WeaponType -->|"call"| GetWeaponInfo_callee
    GenerateNewOne_callee["GenerateNewOne"]
    GenerateNewOne_WeaponType -->|"call"| GenerateNewOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GenerateNewOne_WeaponType` | `CPickups` | `0x32a5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x4e68c8` | No | Yes | GetWeaponInfo |
| `GenerateNewOne` | `CPickups` | `0x4e6488` | `0x4e6904` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9463a0` | — | — | DATA | No | Yes |
| `0x32a5ec` | CPickups::GenerateNewOne_WeaponType | CPickups | COMPUTED_CALL | Yes | Yes |
| `0x872588` | — | — | INDIRECTION | No | Yes |
| `0x8b7700` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPickups::GenerateNewOne_WeaponType | CPickups | WRITE | Yes | Yes |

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

