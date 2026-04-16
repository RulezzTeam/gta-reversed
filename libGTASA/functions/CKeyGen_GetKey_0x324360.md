# Function: `GetKey`

> **Qualified Name:** `CKeyGen::GetKey`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324360` |
| **Signature** | `uint32 GetKey(char * pString)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CKeyGen` |
| **Class** | `CKeyGen` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324360` .. `0x32436f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324360
 * Qualified namespace: CKeyGen
 * Class / struct (namespace): CKeyGen
 * Signature: uint32 GetKey(char * pString)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetKey @ 0x5d7244 | CKeyGen
 * TYPE: char * | char
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

uint32 CKeyGen::GetKey(char *pString)

{
  uint32 uVar1;
  
  uVar1 = GetKey(pString);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32436c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x5d7244, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32436c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32436c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pString | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pString | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324360 | — |
| stmt_0 | StmtNode | call | 0x32436c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x5d7244, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32436c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32436c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32436c | (register, 0x4000, 4) = (ram, 0x5d7244, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x5d7244, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32436c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32436c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324360\n0x32436c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324360 | 0x32436c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324360\n0x32436f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324360 | 0x32436f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d7244, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetKey["GetKey"]
    AddToCheatString_caller["AddToCheatString"]
    AddToCheatString_caller --> GetKey
    GetCurrentVersionNumber_caller["GetCurrentVersionNumber"]
    GetCurrentVersionNumber_caller --> GetKey
    GetSavedVersionNumber_caller["GetSavedVersionNumber"]
    GetSavedVersionNumber_caller --> GetKey
    GetKey_callee["GetKey"]
    GetKey -->|"call"| GetKey_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddToCheatString` | `CCheat` | `0x4c34ac` |
| `GetCurrentVersionNumber` | `CGenericGameStorage` | `0x675b48` |
| `GetSavedVersionNumber` | `CGenericGameStorage` | `0x675350` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetKey` | `CKeyGen` | `0x5d7244` | `0x32436c` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3554` | CCheat::AddToCheatString | CCheat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67538c` | CGenericGameStorage::GetSavedVersionNumber | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675394` | CGenericGameStorage::GetSavedVersionNumber | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6753bc` | CGenericGameStorage::GetSavedVersionNumber | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6753c4` | CGenericGameStorage::GetSavedVersionNumber | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6753f0` | CGenericGameStorage::GetSavedVersionNumber | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6753f8` | CGenericGameStorage::GetSavedVersionNumber | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675420` | CGenericGameStorage::GetSavedVersionNumber | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675428` | CGenericGameStorage::GetSavedVersionNumber | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67544c` | CGenericGameStorage::GetSavedVersionNumber | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675454` | CGenericGameStorage::GetSavedVersionNumber | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675b7c` | CGenericGameStorage::GetCurrentVersionNumber | CGenericGameStorage | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CKeyGen::GetKey | CKeyGen | DATA | Yes | Yes |

## Class Context: `CKeyGen`

```mermaid
classDiagram
    class CKeyGen {
        undefined ?
        AppendStringToKey()
        GetKey()
        GetUppercaseKey()
        GetKey()
        GetKey()
    }
    note "No inheritance relations found"
```

