# Function: `AddSubGroup`

> **Qualified Name:** `FurnitureGroup_c::AddSubGroup`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329300` |
| **Signature** | `bool8 AddSubGroup(FurnitureGroup_c * this, int32 subGroupId, int32 minW, int32 minD, int32 maxW, int32 maxD, bool8 onWindow, bool8 isTall, bool8 isStealable)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `FurnitureGroup_c` |
| **Class** | `FurnitureGroup_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329300` .. `0x32930f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329300
 * Qualified namespace: FurnitureGroup_c
 * Class / struct (namespace): FurnitureGroup_c
 * Signature: bool8 AddSubGroup(FurnitureGroup_c * this, int32 subGroupId, int32 minW, int32 minD, int32 maxW, int32 maxD, bool8 onWindow, bool8 isTall, bool8 isStealable)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddSubGroup @ 0x62aa2c | FurnitureGroup_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: FurnitureGroup_c * | FurnitureGroup_c
 */

bool8 __thiscall
FurnitureGroup_c::AddSubGroup
          (FurnitureGroup_c *this,int32 subGroupId,int32 minW,int32 minD,int32 maxW,int32 maxD,
          bool8 onWindow,bool8 isTall,bool8 isStealable)

{
  bool8 bVar1;
  
  bVar1 = AddSubGroup(this,subGroupId,minW,minD,maxW,maxD,onWindow,isTall,isStealable);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32930c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x62aa2c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32930c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32930c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 28 | 17 |
| minW | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| subGroupId | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| maxW | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| minD | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| onWindow | (register, 0x4030, 1) | ? | — | 11 | 11 | 0 |
| maxD | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| isStealable | (stack, 0x0, 1) | ? | — | 11 | 11 | 0 |
| isTall | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| minW | typedef int32 sdword | 1 |
| this | FurnitureGroup_c * | 1 |
| subGroupId | typedef int32 sdword | 1 |
| maxW | typedef int32 sdword | 1 |
| minD | typedef int32 sdword | 1 |
| onWindow | typedef bool8 uchar | 1 |
| maxD | typedef int32 sdword | 1 |
| isStealable | typedef bool8 uchar | 1 |
| isTall | typedef bool8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 11

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329300 | — |
| stmt_0 | StmtNode | call | 0x32930c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x62aa2c, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32930c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32930c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32930c | (register, 0x4000, 1) = (ram, 0x62aa2c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 1), (register, 0x4038, 1), (stack, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x62aa2c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32930c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32930c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | isStealable | typedef bool8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329300\n0x32930c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329300 | 0x32930c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329300\n0x32930f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329300 | 0x32930f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | minW | typedef int32 sdword |
| parameter | this | FurnitureGroup_c * |
| parameter | subGroupId | typedef int32 sdword |
| parameter | maxW | typedef int32 sdword |
| parameter | minD | typedef int32 sdword |
| parameter | onWindow | typedef bool8 uchar |
| parameter | maxD | typedef int32 sdword |
| parameter | isStealable | typedef bool8 uchar |
| parameter | isTall | typedef bool8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62aa2c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddSubGroup["AddSubGroup"]
    LoadFurniture_caller["LoadFurniture"]
    LoadFurniture_caller --> AddSubGroup
    AddSubGroup_callee["AddSubGroup"]
    AddSubGroup -->|"call"| AddSubGroup_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadFurniture` | `FurnitureManager_c` | `0x661f94` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddSubGroup` | `FurnitureGroup_c` | `0x62aa2c` | `0x32930c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x662174` | FurnitureManager_c::LoadFurniture | FurnitureManager_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | FurnitureGroup_c::AddSubGroup | FurnitureGroup_c | DATA | Yes | Yes |

## Class Context: `FurnitureGroup_c`

```mermaid
classDiagram
    class FurnitureGroup_c {
        List_c m_subGroupList
        Init()
        AddSubGroup()
        Init()
        Exit()
        AddSubGroup()
    }
    note "No inheritance relations found"
```

