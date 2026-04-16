# Function: `Menu_NewGame`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4683e4` |
| **Signature** | `void Menu_NewGame(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x4683e4` .. `0x4683f3` |

## Function Metadata

**Comment:**

MobileMenuImpl.cpp:448
DWARF DIE: 2e67f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4683e4
 * Signature: void Menu_NewGame(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SettingsBeforeStartingGame @ 0x467a40 | (global)
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* MobileMenuImpl.cpp:448
   DWARF DIE: 2e67f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void Menu_NewGame(void)

{
  AllowMissionReplay = 0;
  SettingsBeforeStartingGame();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4683ec` | **COPY** | `(ram, 0xe2d608, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x4683f0` | **CALL** | `` | `(ram, 0x467a40, 8)` | Direct function call |
| 2 | `0x4683f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x4683f0` | **INDIRECT** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4), (const, 0x6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4683f0` | **COPY** | `(ram, 0xe2d608, 4)` | `(ram, 0xe2d608, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| RETURN | Return from current function |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4683e4 | — |
| stmt_0 | StmtNode | assignment | 0x4683ec | 0 |
| expr_1 | ExprNode | (ram, 0xe2d608, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4683f0 | 1 |
| expr_3 | ExprNode | None (ram, 0x467a40, 8) | — | — |
| stmt_4 | StmtNode | return | 0x4683f0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4683f0 | 3 |
| expr_7 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4), (const, 0x6, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4683f0 | 4 |
| expr_9 | ExprNode | (ram, 0xe2d608, 4) (ram, 0xe2d608, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4683ec | (ram, 0xe2d608, 4) = copy((const, 0x0, 4)) | (ram, 0xe2d608, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x4683f0 | (ram, 0x467a40, 8)() |  | (ram, 0x467a40, 8) | inferred |
| 2 | 0x4683f0 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x4683f0 | (ram, 0xe2d608, 4) = indirect((ram, 0xe2d608, 4), (const, 0x6, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4), (const, 0x6, 4) | inferred |
| 4 | 0x4683f0 | (ram, 0xe2d608, 4) = copy((ram, 0xe2d608, 4)) | (ram, 0xe2d608, 4) | (ram, 0xe2d608, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4683e4\n0x4683f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4683e4 | 0x4683f0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4683e4\n0x4683f3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4683e4 | 0x4683f3 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x467a40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Menu_NewGame["Menu_NewGame"]
    Menu_NewGame_caller["Menu_NewGame"]
    Menu_NewGame_caller --> Menu_NewGame
    SettingsBeforeStartingGame_callee["SettingsBeforeStartingGame"]
    Menu_NewGame -->|"call"| SettingsBeforeStartingGame_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Menu_NewGame` | `—` | `0x32da70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SettingsBeforeStartingGame` | `—` | `0x467a40` | `0x4683f0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947de8` | — | — | DATA | No | Yes |
| `0x32da7c` | Menu_NewGame | — | COMPUTED_CALL | Yes | Yes |
| `0x86eff0` | — | — | INDIRECTION | No | Yes |
| `0x8a9468` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | Menu_NewGame | — | DATA | Yes | Yes |
