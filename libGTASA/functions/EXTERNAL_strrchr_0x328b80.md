# Function: `strrchr`

> **Qualified Name:** `<EXTERNAL>::strrchr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328b80` |
| **Signature** | `char * strrchr(char * __s, int __c)` |
| **Return Type** | `char *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328b80` .. `0x328b8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328b80
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: char * strrchr(char * __s, int __c)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strrchr @ 0xe3e578 | <EXTERNAL>
 * TYPE: int | int
 * TYPE: char * | char
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strrchr(char *__s,int __c)

{
  char *pcVar1;
  
  pcVar1 = strrchr(__s,__c);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328b8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e578, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x328b8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __c | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| __s | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __c | int | 1 |
| __s | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |
| __s | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328b80 | — |
| stmt_0 | StmtNode | call | 0x328b8c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e578, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x328b8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328b8c | (register, 0x4000, 8) = (ram, 0xe3e578, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0xe3e578, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x328b8c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328b80\n0x328b8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328b80 | 0x328b8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328b80\n0x328b8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328b80 | 0x328b8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __c | int |
| parameter | __s | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e578, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    strrchr["strrchr"]
    LoadEntryExit_caller["LoadEntryExit"]
    LoadEntryExit_caller --> strrchr
    SetupRelatedIpls_caller["SetupRelatedIpls"]
    SetupRelatedIpls_caller --> strrchr
    FindRelatedIplSlot_caller["FindRelatedIplSlot"]
    FindRelatedIplSlot_caller --> strrchr
    LoadLevel_caller["LoadLevel"]
    LoadLevel_caller --> strrchr
    SetTexture_caller["SetTexture"]
    SetTexture_caller --> strrchr
    LoadingScreenLoadingFile_caller["LoadingScreenLoadingFile"]
    LoadingScreenLoadingFile_caller --> strrchr
    GetFilename_caller["GetFilename"]
    GetFilename_caller --> strrchr
    strrchr_callee["strrchr"]
    strrchr -->|"call"| strrchr_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadEntryExit` | `CFileLoader` | `0x656b80` |
| `SetupRelatedIpls` | `CIplStore` | `0x43c328` |
| `FindRelatedIplSlot` | `CIplStore` | `0x43c1a0` |
| `LoadLevel` | `CFileLoader` | `0x651cec` |
| `SetTexture` | `CSprite2d` | `0x7ecce8` |
| `LoadingScreenLoadingFile` | `—` | `0x651c94` |
| `GetFilename` | `—` | `0x651c68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strrchr` | `<EXTERNAL>` | `0xe3e578` | `0x328b8c` | No | Yes | strrchr |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x651c7c` | GetFilename | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c1c8` | CIplStore::FindRelatedIplSlot | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c360` | CIplStore::SetupRelatedIpls | CIplStore | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651ca8` | LoadingScreenLoadingFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651dbc` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651ee4` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652014` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6520f0` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652134` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652174` | CFileLoader::LoadLevel | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656c20` | CFileLoader::LoadEntryExit | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ecdec` | CSprite2d::SetTexture | CSprite2d | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | <EXTERNAL>::strrchr | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

