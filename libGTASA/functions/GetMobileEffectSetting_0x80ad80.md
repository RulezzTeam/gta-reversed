# Function: `GetMobileEffectSetting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80ad80` |
| **Signature** | `int GetMobileEffectSetting(void)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x80ad80` .. `0x80ad8f` |

## Function Metadata

**Comment:**

osw.cpp:1509
DWARF DIE: 1351113
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x80ad80
 * Signature: int GetMobileEffectSetting(void)
 *
 * --- Related symbols (rendered in function doc) ---
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* osw.cpp:1509
   DWARF DIE: 1351113
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int GetMobileEffectSetting(void)

{
  return FrontEndMenuManager.m_PrefsMobileEffects;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x80ad8c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 1 | `0x80ad8c` | **COPY** | `(register, 0x4000, 4)` | `(ram, 0xd1defc, 4)` | Direct copy/assignment of a value |
| 2 | `0x80ad8c` | **COPY** | `(ram, 0xd1defc, 4)` | `(ram, 0xd1defc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x80ad80 | — |
| stmt_0 | StmtNode | return | 0x80ad8c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x80ad8c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0xd1defc, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x80ad8c | 2 |
| expr_5 | ExprNode | (ram, 0xd1defc, 4) (ram, 0xd1defc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x80ad8c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x80ad8c | (register, 0x4000, 4) = copy((ram, 0xd1defc, 4)) | (register, 0x4000, 4) | (ram, 0xd1defc, 4) | inferred |
| 2 | 0x80ad8c | (ram, 0xd1defc, 4) = copy((ram, 0xd1defc, 4)) | (ram, 0xd1defc, 4) | (ram, 0xd1defc, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80ad80\n0x80ad8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80ad80 | 0x80ad8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x80ad80\n0x80ad8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x80ad80 | 0x80ad8f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMobileEffectSetting["GetMobileEffectSetting"]
    GetMobileEffectSetting_caller["GetMobileEffectSetting"]
    GetMobileEffectSetting_caller --> GetMobileEffectSetting
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMobileEffectSetting` | `—` | `0x32d9e0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947da0` | — | — | DATA | No | Yes |
| `0x32d9ec` | GetMobileEffectSetting | — | COMPUTED_CALL | Yes | Yes |
| `0x887dc0` | — | — | INDIRECTION | No | Yes |
| `0x910d00` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | GetMobileEffectSetting | — | DATA | Yes | Yes |
