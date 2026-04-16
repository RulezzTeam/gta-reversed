# Function: `AddOne`

> **Qualified Name:** `CGarages::AddOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ed50` |
| **Signature** | `Int16 AddOne(float BaseX, float BaseY, float BaseZ, float Point1X, float Point1Y, float Point2X, float Point2Y, float CeilingZ, UInt8 Type, UInt32 ModelIndexToBeCollected, char * pName, UInt32 FlagsFromMax)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CGarages` |
| **Class** | `CGarages` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ed50` .. `0x32ed5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ed50
 * Qualified namespace: CGarages
 * Class / struct (namespace): CGarages
 * Signature: Int16 AddOne(float BaseX, float BaseY, float BaseZ, float Point1X, float Point1Y, float Point2X, float Point2Y, float CeilingZ, UInt8 Type, UInt32 ModelIndexToBeCollected, char * pName, UInt32 FlagsFromMax)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddOne @ 0x4d6e68 | CGarages
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: char * | char
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

Int16 CGarages::AddOne(float BaseX,float BaseY,float BaseZ,float Point1X,float Point1Y,float Point2X
                      ,float Point2Y,float CeilingZ,UInt8 Type,UInt32 ModelIndexToBeCollected,
                      char *pName,UInt32 FlagsFromMax)

{
  Int16 IVar1;
  
  IVar1 = AddOne(BaseX,BaseY,BaseZ,Point1X,Point1Y,Point2X,Point2Y,CeilingZ,Type,
                 ModelIndexToBeCollected,pName,FlagsFromMax);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ed5c` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x4d6e68, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 1 | `0x32ed5c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 2 | `0x32ed5c` | **COPY** | `(register, 0x4000, 2)` | `(register, 0x4000, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar1 | (register, 0x4000, 2) | ? | — | 11 | 26 | 15 |
| BaseX | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| BaseZ | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |
| BaseY | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| Point1Y | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| Point1X | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| Point2Y | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| Point2X | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| Type | (register, 0x4000, 1) | ? | — | 11 | 11 | 0 |
| CeilingZ | (register, 0x50e0, 4) | ? | — | 11 | 11 | 0 |
| pName | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| ModelIndexToBeCollected | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| FlagsFromMax | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| BaseX | float | 1 |
| BaseZ | float | 1 |
| BaseY | float | 1 |
| Point1Y | float | 1 |
| Point1X | float | 1 |
| Point2Y | float | 1 |
| Point2X | float | 1 |
| Type | typedef UInt8 uchar | 1 |
| CeilingZ | float | 1 |
| pName | char * | 1 |
| ModelIndexToBeCollected | typedef UInt32 dword | 1 |
| FlagsFromMax | typedef UInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int16 sword | (register, 0x4000, 2) |

### SSA Def-Use Graph

Nodes: 13 | Edges: 14

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ed50 | — |
| stmt_0 | StmtNode | call | 0x32ed5c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 2) (ram, 0x4d6e68, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ed5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ed5c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ed5c | (register, 0x4000, 2) = (ram, 0x4d6e68, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x50e0, 4), (register, 0x4000, 1), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 4)) | (register, 0x4000, 2) | (ram, 0x4d6e68, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 1 | 0x32ed5c | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 2 | 0x32ed5c | (register, 0x4000, 2) = copy((register, 0x4000, 2)) | (register, 0x4000, 2) | (register, 0x4000, 2) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ed50\n0x32ed5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ed50 | 0x32ed5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ed50\n0x32ed5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ed50 | 0x32ed5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | BaseX | float |
| parameter | BaseZ | float |
| parameter | BaseY | float |
| parameter | Point1Y | float |
| parameter | Point1X | float |
| parameter | Point2Y | float |
| parameter | Point2X | float |
| parameter | Type | typedef UInt8 uchar |
| parameter | CeilingZ | float |
| parameter | pName | char * |
| parameter | ModelIndexToBeCollected | typedef UInt32 dword |
| parameter | FlagsFromMax | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d6e68, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddOne["AddOne"]
    LoadGarage_caller["LoadGarage"]
    LoadGarage_caller --> AddOne
    AddOne_callee["AddOne"]
    AddOne -->|"call"| AddOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadGarage` | `CFileLoader` | `0x656d64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddOne` | `CGarages` | `0x4d6e68` | `0x32ed5c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x656dec` | CFileLoader::LoadGarage | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CGarages::AddOne | CGarages | DATA | Yes | Yes |

## Class Context: `CGarages`

```mermaid
classDiagram
    class CGarages {
        undefined ?
        Shutdown()
        PlayerArrestedOrDied()
        AllRespraysCloseOrOpen()
        CloseHideOutGaragesBeforeSave()
        DeActivateGarage()
    }
    note "No inheritance relations found"
```

