# Function: `GetModelInfoUInt16`

> **Qualified Name:** `CModelInfo::GetModelInfoUInt16`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fef0` |
| **Signature** | `CBaseModelInfo * GetModelInfoUInt16(char * pName, UInt16 * pIndex)` |
| **Return Type** | `CBaseModelInfo *` |
| **Namespace** | `CModelInfo` |
| **Class** | `CModelInfo` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fef0` .. `0x32feff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fef0
 * Qualified namespace: CModelInfo
 * Class / struct (namespace): CModelInfo
 * Signature: CBaseModelInfo * GetModelInfoUInt16(char * pName, UInt16 * pIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetModelInfoUInt16 @ 0x55c7e0 | CModelInfo
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: UInt16 * | UInt16
 * TYPE: char * | char
 */

CBaseModelInfo * CModelInfo::GetModelInfoUInt16(char *pName,UInt16 *pIndex)

{
  CBaseModelInfo *pCVar1;
  
  pCVar1 = GetModelInfoUInt16(pName,pIndex);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fefc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x55c7e0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32fefc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| pIndex | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pIndex | UInt16 * | 1 |
| pName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar1 | CBaseModelInfo * | (register, 0x4000, 8) |
| pName | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fef0 | — |
| stmt_0 | StmtNode | call | 0x32fefc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x55c7e0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32fefc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fefc | (register, 0x4000, 8) = (ram, 0x55c7e0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x55c7e0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32fefc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fef0\n0x32fefc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fef0 | 0x32fefc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fef0\n0x32feff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fef0 | 0x32feff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pIndex | UInt16 * |
| parameter | pName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55c7e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetModelInfoUInt16["GetModelInfoUInt16"]
    MatchAllModelStrings_caller["MatchAllModelStrings"]
    MatchAllModelStrings_caller --> GetModelInfoUInt16
    GetModelInfoUInt16_callee["GetModelInfoUInt16"]
    GetModelInfoUInt16 -->|"call"| GetModelInfoUInt16_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MatchAllModelStrings` | `—` | `0x65295c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetModelInfoUInt16` | `CModelInfo` | `0x55c7e0` | `0x32fefc` | No | No |  |

## Reference Graph

**Incoming:** 169 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65297c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652990` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6529a4` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6529b8` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6529cc` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6529e0` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6529f4` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652a08` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652a1c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652a30` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652a44` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652a58` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652a6c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652a80` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652a94` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652aa8` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652abc` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652ad0` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652ae4` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652af8` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652b10` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652b24` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652b38` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652b4c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652b60` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652b78` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652b8c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652ba0` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652bb4` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652bc8` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652bdc` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652bf0` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652c04` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652c18` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652c2c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652c40` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652c54` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652c68` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652c84` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652c98` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652cac` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652cc0` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652cd4` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652ce8` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652cfc` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652d10` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652d24` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652d38` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652d4c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652d60` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652d74` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652d88` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652d9c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652db0` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652dc4` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652dd8` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652dec` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652e00` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652e14` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652e28` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652e3c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652e50` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652e64` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652e78` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652e8c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652ea0` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652eb4` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652ec8` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652edc` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652ef0` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652f04` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652f18` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652f2c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652f3c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652f50` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652f64` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652f78` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652f8c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652fa0` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652fb4` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652fc8` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652fdc` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652ff0` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653004` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653018` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65302c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65303c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653050` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65305c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653070` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653084` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653098` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6530ac` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6530c0` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6530d4` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6530e8` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6530fc` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653110` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653124` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653138` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65314c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653160` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653174` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653188` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65319c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6531b0` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6531c4` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6531d8` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6531ec` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653200` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653214` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653228` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65323c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653250` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653264` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653278` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65328c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6532a0` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6532b4` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6532c8` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6532dc` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6532f0` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653304` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653318` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65332c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653340` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653354` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653368` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65337c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653390` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6533a4` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6533b8` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6533cc` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6533e0` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6533f4` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653408` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65341c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653430` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653444` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653458` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65346c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653480` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653494` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6534a8` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6534bc` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6534d0` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6534e4` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6534f8` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65350c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653520` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653534` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653548` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65355c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653570` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653584` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653598` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6535ac` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6535c0` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6535d4` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6535e8` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6535fc` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653610` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653624` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653638` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65364c` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653660` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653674` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x653688` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6536a8` | MatchAllModelStrings | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CModelInfo::GetModelInfoUInt16 | CModelInfo | DATA | Yes | Yes |

## Class Context: `CModelInfo`

```mermaid
classDiagram
    class CModelInfo {
        undefined ?
        Initialise()
        GetModelInfoFromHashKey()
        ShutDown()
        IsHeliModel()
        AddTimeModel()
    }
    note "No inheritance relations found"
```

