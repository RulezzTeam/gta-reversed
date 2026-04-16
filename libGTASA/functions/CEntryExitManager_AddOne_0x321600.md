# Function: `AddOne`

> **Qualified Name:** `CEntryExitManager::AddOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321600` |
| **Signature** | `int32 AddOne(CEntryExitManager * this, float px, float py, float pz, float prot, float wx, float wy, float wz, float spawnx, float spawny, float spawnz, float spawnrot, int32 areacode, int32 flags, int32 extracol, int32 openTime, int32 shutTime, Int32 ArgNumRandomPedsToCreate, char * p_cTitle)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CEntryExitManager` |
| **Class** | `CEntryExitManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321600` .. `0x32160f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321600
 * Qualified namespace: CEntryExitManager
 * Class / struct (namespace): CEntryExitManager
 * Signature: int32 AddOne(CEntryExitManager * this, float px, float py, float pz, float prot, float wx, float wy, float wz, float spawnx, float spawny, float spawnz, float spawnrot, int32 areacode, int32 flags, int32 extracol, int32 openTime, int32 shutTime, Int32 ArgNumRandomPedsToCreate, char * p_cTitle)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddOne @ 0x4cb650 | CEntryExitManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: char * | char
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: float | float
 * TYPE: CEntryExitManager * | CEntryExitManager
 */

int32 __thiscall
CEntryExitManager::AddOne
          (CEntryExitManager *this,float px,float py,float pz,float prot,float wx,float wy,float wz,
          float spawnx,float spawny,float spawnz,float spawnrot,int32 areacode,int32 flags,
          int32 extracol,int32 openTime,int32 shutTime,Int32 ArgNumRandomPedsToCreate,char *p_cTitle
          )

{
  int32 iVar1;
  
  iVar1 = AddOne(this,px,py,pz,prot,wx,wy,wz,spawnx,spawny,spawnz,spawnrot,areacode,flags,extracol,
                 openTime,shutTime,ArgNumRandomPedsToCreate,p_cTitle);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32160c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x4cb650, 8), (register, 0x4000, 8), (register, 0x5000, 4), (re...` | Direct function call |
| 1 | `0x32160c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32160c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| shutTime | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| openTime | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| p_cTitle | (register, 0x4038, 8) | ? | — | 11 | 11 | 0 |
| ArgNumRandomPedsToCreate | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |
| py | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| px | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| prot | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| pz | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| wy | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| wx | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 31 | 20 |
| spawnx | (register, 0x50e0, 4) | ? | — | 11 | 11 | 0 |
| wz | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| spawnz | (stack, 0x8, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| spawny | (stack, 0x0, 4) | ? | — | 11 | 11 | 0 |
| areacode | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| spawnrot | (stack, 0x10, 4) | ? | — | 11 | 11 | 0 |
| extracol | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| flags | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| shutTime | typedef int32 sdword | 1 |
| openTime | typedef int32 sdword | 1 |
| p_cTitle | char * | 1 |
| ArgNumRandomPedsToCreate | typedef Int32 sdword | 1 |
| py | float | 1 |
| px | float | 1 |
| prot | float | 1 |
| pz | float | 1 |
| wy | float | 1 |
| wx | float | 1 |
| spawnx | float | 1 |
| wz | float | 1 |
| spawnz | float | 1 |
| this | CEntryExitManager * | 1 |
| spawny | float | 1 |
| areacode | typedef int32 sdword | 1 |
| spawnrot | float | 1 |
| extracol | typedef int32 sdword | 1 |
| flags | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 20 | Edges: 21

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321600 | — |
| stmt_0 | StmtNode | call | 0x32160c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x4cb650, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32160c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32160c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32160c | (register, 0x4000, 4) = (ram, 0x4cb650, 8)((register, 0x4000, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4), (stack, 0x0, 4), (stack, 0x8, 4), (stack, 0x10, 4), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4), (register, 0x4038, 8)) | (register, 0x4000, 4) | (ram, 0x4cb650, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 1 | 0x32160c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32160c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | spawny | float | parameter | 0 | 0 | 0 |
| 8 | spawnz | float | parameter | 0 | 0 | 0 |
| 16 | spawnrot | float | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321600\n0x32160c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321600 | 0x32160c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321600\n0x32160f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321600 | 0x32160f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | shutTime | typedef int32 sdword |
| parameter | openTime | typedef int32 sdword |
| parameter | p_cTitle | char * |
| parameter | ArgNumRandomPedsToCreate | typedef Int32 sdword |
| parameter | py | float |
| parameter | px | float |
| parameter | prot | float |
| parameter | pz | float |
| parameter | wy | float |
| parameter | wx | float |
| parameter | spawnx | float |
| parameter | wz | float |
| parameter | spawnz | float |
| parameter | this | CEntryExitManager * |
| parameter | spawny | float |
| parameter | areacode | typedef int32 sdword |
| parameter | spawnrot | float |
| parameter | extracol | typedef int32 sdword |
| parameter | flags | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cb650, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddOne["AddOne"]
    LoadEntryExit_caller["LoadEntryExit"]
    LoadEntryExit_caller --> AddOne
    CreateEffects_caller["CreateEffects"]
    CreateEffects_caller --> AddOne
    AddOne_callee["AddOne"]
    AddOne -->|"call"| AddOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadEntryExit` | `CFileLoader` | `0x656b80` |
| `CreateEffects` | `CEntity` | `0x5caaf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddOne` | `CEntryExitManager` | `0x4cb650` | `0x32160c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x656c68` | CFileLoader::LoadEntryExit | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cafc0` | CEntity::CreateEffects | CEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CEntryExitManager::AddOne | CEntryExitManager | DATA | Yes | Yes |

## Class Context: `CEntryExitManager`

```mermaid
classDiagram
    class CEntryExitManager {
        undefined ?
        Update()
        ShutdownForRestart()
        SetEntryExitFlag()
        Shutdown()
        AddOne()
    }
    note "No inheritance relations found"
```

