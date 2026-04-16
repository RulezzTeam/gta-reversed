# Function: `GetNameAndDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31c570` |
| **Signature** | `void GetNameAndDamage(char * pName, char * pObjName, bool * bIsDamageModel)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31c570` .. `0x31c57f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31c570
 * Signature: void GetNameAndDamage(char * pName, char * pObjName, bool * bIsDamageModel)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetNameAndDamage @ 0x5d022c | (global)
 * TYPE: char * | char
 * TYPE: bool * | bool
 */

void GetNameAndDamage(char *pName,char *pObjName,bool *bIsDamageModel)

{
  GetNameAndDamage(pName,pObjName,bIsDamageModel);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31c57c` | **CALL** | `` | `(ram, 0x5d022c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31c57c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pObjName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pName | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bIsDamageModel | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObjName | char * | 1 |
| pName | char * | 1 |
| bIsDamageModel | bool * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31c570 | — |
| stmt_0 | StmtNode | call | 0x31c57c | 0 |
| expr_1 | ExprNode | None (ram, 0x5d022c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31c57c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31c57c | (ram, 0x5d022c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x5d022c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31c57c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c570\n0x31c57c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31c570 | 0x31c57c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31c570\n0x31c57f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31c570 | 0x31c57f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObjName | char * |
| parameter | pName | char * |
| parameter | bIsDamageModel | bool * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d022c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    GetNameAndDamage["GetNameAndDamage"]
    FindRelatedModelInfoCB_caller["FindRelatedModelInfoCB"]
    FindRelatedModelInfoCB_caller --> GetNameAndDamage
    GetNameAndDamage_callee["GetNameAndDamage"]
    GetNameAndDamage -->|"call"| GetNameAndDamage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FindRelatedModelInfoCB` | `CFileLoader` | `0x6546c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetNameAndDamage` | `—` | `0x5d022c` | `0x31c57c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x654700` | CFileLoader::FindRelatedModelInfoCB | CFileLoader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | GetNameAndDamage | — | DATA | Yes | Yes |
