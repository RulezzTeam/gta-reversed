# Function: `FindTextureCB`

> **Qualified Name:** `CVehicleModelInfo::FindTextureCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x55ded0` |
| **Signature** | `RwTexture * FindTextureCB(char * pTexname)` |
| **Return Type** | `RwTexture *` |
| **Namespace** | `CVehicleModelInfo` |
| **Class** | `CVehicleModelInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x55ded0` .. `0x55deff` |

## Function Metadata

**Comment:**

VehicleModelInfo.cpp:685
DWARF DIE: 818e97
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x55ded0
 * Qualified namespace: CVehicleModelInfo
 * Class / struct (namespace): CVehicleModelInfo
 * Signature: RwTexture * FindTextureCB(char * pTexname)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDatabase @ 0x31f860 | TextureDatabaseRuntime
 * CALLEE: Register @ 0x325820 | TextureDatabaseRuntime
 * CALLEE: GetTexture @ 0x32ce30 | TextureDatabaseRuntime
 * TYPE: TextureDatabaseRuntime * | TextureDatabaseRuntime
 * TYPE: RwTexture * | RwTexture
 * TYPE: char * | char
 */

/* VehicleModelInfo.cpp:685
   DWARF DIE: 818e97
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RwTexture * CVehicleModelInfo::FindTextureCB(char *pTexname)

{
  TextureDatabaseRuntime *toRegister;
  RwTexture *pRVar1;
  
                    /* Unresolved local var: RwTexture * pTexture@[???] */
  toRegister = TextureDatabaseRuntime::GetDatabase("txd");
  TextureDatabaseRuntime::Register(toRegister);
  pRVar1 = TextureDatabaseRuntime::GetTexture(pTexname);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x55dee8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f860, 8), (unique, 0x1000001b, 8)` | Direct function call |
| 1 | `0x55dee8` | **COPY** | `(unique, 0x1000001b, 8)` | `(const, 0x85451f, 8)` | Direct copy/assignment of a value |
| 2 | `0x55deec` | **CALL** | `` | `(ram, 0x325820, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x55defc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32ce30, 8), (register, 0x4000, 8)` | Direct function call |
| 4 | `0x55defc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toRegister | (register, 0x4000, 8) | ? | — | 26 | 28 | 2 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 39 | 40 | 1 |
| pTexname | (register, 0x4000, 8) | ? | — | 39 | 39 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pTexname | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| toRegister | TextureDatabaseRuntime * | (register, 0x4000, 8) |
| pRVar1 | RwTexture * | (register, 0x4000, 8) |
| pTexname | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x55ded0 | — |
| stmt_0 | StmtNode | call | 0x55dee8 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f860, 8), (unique, 0x1000001b, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x55dee8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001b, 8) (const, 0x85451f, 8) | — | — |
| stmt_4 | StmtNode | call | 0x55deec | 2 |
| expr_5 | ExprNode | None (ram, 0x325820, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | call | 0x55defc | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32ce30, 8), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | return | 0x55defc | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x55dee8 | (register, 0x4000, 8) = (ram, 0x31f860, 8)((unique, 0x1000001b, 8)) | (register, 0x4000, 8) | (ram, 0x31f860, 8), (unique, 0x1000001b, 8) | inferred |
| 1 | 0x55dee8 | (unique, 0x1000001b, 8) = copy((const, 0x85451f, 8)) | (unique, 0x1000001b, 8) | (const, 0x85451f, 8) | inferred |
| 2 | 0x55deec | (ram, 0x325820, 8)((register, 0x4000, 8)) |  | (ram, 0x325820, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x55defc | (register, 0x4000, 8) = (ram, 0x32ce30, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32ce30, 8), (register, 0x4000, 8) | inferred |
| 4 | 0x55defc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55ded0\n0x55defc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x55ded0 | 0x55defc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x55ded0\n0x55deff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x55ded0 | 0x55deff | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pTexname | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f860, 8) |
| call_arg | callee: (ram, 0x325820, 8) |
| call_arg | callee: (ram, 0x32ce30, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FindTextureCB["FindTextureCB"]
    GetDatabase_callee["GetDatabase"]
    FindTextureCB -->|"call"| GetDatabase_callee
    Register_callee["Register"]
    FindTextureCB -->|"call"| Register_callee
    GetTexture_callee["GetTexture"]
    FindTextureCB -->|"call"| GetTexture_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDatabase` | `TextureDatabaseRuntime` | `0x31f860` | `0x55dee8` | No | Yes | GetDatabase |
| `Register` | `TextureDatabaseRuntime` | `0x325820` | `0x55deec` | No | Yes | Register |
| `GetTexture` | `TextureDatabaseRuntime` | `0x32ce30` | `0x55defc` | No | Yes | GetTexture |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94eee0` | — | — | DATA | No | Yes |
| `0x875908` | — | — | INDIRECTION | No | Yes |
| `0x8c4228` | — | — | DATA | No | Yes |
| `0x55df1c` | CVehicleModelInfo::UseCommonVehicleTexDicationary | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVehicleModelInfo::FindTextureCB | CVehicleModelInfo | WRITE | Yes | Yes |

## Class Context: `CVehicleModelInfo`

```mermaid
classDiagram
    class CVehicleModelInfo {
        CClumpModelInfo super_CClumpModelInfo
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetEditableMaterials()
        GetNumWheelUpgrades()
        ChooseVehicleColour()
        SetVehicleColour()
        StopUsingCommonVehicleTexDicationary()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f3a0`
