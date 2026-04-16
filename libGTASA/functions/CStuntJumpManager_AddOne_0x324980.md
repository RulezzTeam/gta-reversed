# Function: `AddOne`

> **Qualified Name:** `CStuntJumpManager::AddOne`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324980` |
| **Signature** | `int32 AddOne(CBoundBox * r_bbStart, CBoundBox * r_bbEnd, CVector * r_vecCamera, int32 iScore)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CStuntJumpManager` |
| **Class** | `CStuntJumpManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324980` .. `0x32498f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324980
 * Qualified namespace: CStuntJumpManager
 * Class / struct (namespace): CStuntJumpManager
 * Signature: int32 AddOne(CBoundBox * r_bbStart, CBoundBox * r_bbEnd, CVector * r_vecCamera, int32 iScore)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddOne @ 0x530aec | CStuntJumpManager
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVector * | CVector
 * TYPE: CBoundBox * | CBoundBox
 */

int32 CStuntJumpManager::AddOne
                (CBoundBox *r_bbStart,CBoundBox *r_bbEnd,CVector *r_vecCamera,int32 iScore)

{
  int32 iVar1;
  
  iVar1 = AddOne(r_bbStart,r_bbEnd,r_vecCamera,iScore);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32498c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x530aec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32498c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32498c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iScore | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| r_vecCamera | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| r_bbEnd | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| r_bbStart | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iScore | typedef int32 sdword | 1 |
| r_vecCamera | CVector * | 1 |
| r_bbEnd | CBoundBox * | 1 |
| r_bbStart | CBoundBox * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 6

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324980 | — |
| stmt_0 | StmtNode | call | 0x32498c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x530aec, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32498c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32498c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32498c | (register, 0x4000, 4) = (ram, 0x530aec, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) | (register, 0x4000, 4) | (ram, 0x530aec, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32498c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32498c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324980\n0x32498c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324980 | 0x32498c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324980\n0x32498f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324980 | 0x32498f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iScore | typedef int32 sdword |
| parameter | r_vecCamera | CVector * |
| parameter | r_bbEnd | CBoundBox * |
| parameter | r_bbStart | CBoundBox * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x530aec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddOne["AddOne"]
    LoadStuntJump_caller["LoadStuntJump"]
    LoadStuntJump_caller --> AddOne
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> AddOne
    AddOne_callee["AddOne"]
    AddOne -->|"call"| AddOne_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadStuntJump` | `CFileLoader` | `0x656f2c` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddOne` | `CStuntJumpManager` | `0x530aec` | `0x32498c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x656ff0` | CFileLoader::LoadStuntJump | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500ebc` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CStuntJumpManager::AddOne | CStuntJumpManager | DATA | Yes | Yes |

## Class Context: `CStuntJumpManager`

```mermaid
classDiagram
    class CStuntJumpManager {
        undefined ?
        ShutdownForRestart()
        Save()
        AddOne()
        Load()
        Update()
    }
    note "No inheritance relations found"
```

