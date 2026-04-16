# Function: `GetIsKeyboardKeyJustDown`

> **Qualified Name:** `CControllerConfigManager::GetIsKeyboardKeyJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5c7a20` |
| **Signature** | `bool GetIsKeyboardKeyJustDown(CControllerConfigManager * this, RsKeyCodes RwKeyCodeToCheck)` |
| **Return Type** | `bool` |
| **Namespace** | `CControllerConfigManager` |
| **Class** | `CControllerConfigManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x5c7a20` .. `0x5c7a57` |

## Function Metadata

**Comment:**

ControllerConfig.cpp:2891
DWARF DIE: 9966d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetIsKeyboardKeyJustDown(CControllerConfigManager * this, RsKeyCodes RwKeyCodeToCheck)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5c7a20
 * Qualified namespace: CControllerConfigManager
 * Class / struct (namespace): CControllerConfigManager
 * Signature: bool GetIsKeyboardKeyJustDown(CControllerConfigManager * this, RsKeyCodes RwKeyCodeToCheck)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RsKeyToOSWKey @ 0x32e2a0 | (global)
 * CALLEE: LIB_KeyboardPressed @ 0x319020 | (global)
 * TYPE: RsKeyCodes | RsKeyCodes
 * TYPE: int | int
 * TYPE: OSKeyboardKey | OSKeyboardKey
 * TYPE: CControllerConfigManager * | CControllerConfigManager
 */

/* ControllerConfig.cpp:2891
   DWARF DIE: 9966d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetIsKeyboardKeyJustDown(CControllerConfigManager * this,
   RsKeyCodes RwKeyCodeToCheck) */

bool __thiscall
CControllerConfigManager::GetIsKeyboardKeyJustDown
          (CControllerConfigManager *this,RsKeyCodes RwKeyCodeToCheck)

{
  OSKeyboardKey key;
  int iVar1;
  
                    /* Unresolved local var: OSKeyboardKey key@[???] */
  key = RsKeyToOSWKey(RwKeyCodeToCheck);
  if (key == KK_MAX) {
    return false;
  }
  iVar1 = LIB_KeyboardPressed(key);
  return iVar1 != 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5c7a2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e2a0, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x5c7a30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x64, 4)` | Integer equality comparison (==) |
| 2 | `0x5c7a34` | **CBRANCH** | `` | `(ram, 0x5c7a44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3 | `0x5c7a40` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 4 | `0x5c7a40` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x5c7a44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319020, 8), (register, 0x4000, 4)` | Direct function call |
| 6 | `0x5c7a48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x5c7a54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x5c7a54` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RwKeyCodeToCheck | (register, 0x4008, 4) | ? | — | 9 | 9 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 34 | 40 | 6 |
| key | (register, 0x4000, 4) | ? | — | 9 | 34 | 25 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| RwKeyCodeToCheck | RsKeyCodes | 1 |
| this | CControllerConfigManager * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 6

## Decompiler AST

Nodes: 22 | Edges: 21

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5c7a20 | — |
| block_1 | BlockNode | B1 | 0x5c7a44 | — |
| block_2 | BlockNode | B2 | 0x5c7a38 | — |
| stmt_0 | StmtNode | call | 0x5c7a2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32e2a0, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5c7a30 | 1 |
| expr_3 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x64, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x5c7a34 | 2 |
| expr_5 | ExprNode | None (ram, 0x5c7a44, 1), (register, 0x108, 1) | — | — |
| stmt_6 | StmtNode | return | 0x5c7a40 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5c7a40 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | call | 0x5c7a44 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 4) (ram, 0x319020, 8), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5c7a48 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | return | 0x5c7a54 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5c7a54 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5c7a2c | (register, 0x4000, 4) = (ram, 0x32e2a0, 8)((register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x32e2a0, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x5c7a30 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x64, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x64, 4) | inferred |
| 2 | 0x5c7a34 | if ((register, 0x108, 1)) goto (ram, 0x5c7a44, 1) |  | (ram, 0x5c7a44, 1), (register, 0x108, 1) | inferred |
| 3 | 0x5c7a40 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 4 | 0x5c7a40 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 5 | 0x5c7a44 | (register, 0x4000, 4) = (ram, 0x319020, 8)((register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x319020, 8), (register, 0x4000, 4) | inferred |
| 6 | 0x5c7a48 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 7 | 0x5c7a54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x5c7a54 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7a20\n0x5c7a34"]
    BB1["Block 1\n0x5c7a44\n0x5c7a54"]
    BB2["Block 2\n0x5c7a38\n0x5c7a40"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5c7a20 | 0x5c7a34 | 0 | 2 |
| 1 | 0x5c7a44 | 0x5c7a54 | 1 | 0 |
| 2 | 0x5c7a38 | 0x5c7a40 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x5c7a20\n0x5c7a37"]
    BB1["Block 1\n0x5c7a38\n0x5c7a43"]
    BB2["Block 2\n0x5c7a44\n0x5c7a57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5c7a20 | 0x5c7a37 | 6 |
| 1 | 0x5c7a38 | 0x5c7a43 | 3 |
| 2 | 0x5c7a44 | 0x5c7a57 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | RwKeyCodeToCheck | RsKeyCodes |
| parameter | this | CControllerConfigManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e2a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x319020, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetIsKeyboardKeyJustDown["GetIsKeyboardKeyJustDown"]
    RsKeyToOSWKey_callee["RsKeyToOSWKey"]
    GetIsKeyboardKeyJustDown -->|"call"| RsKeyToOSWKey_callee
    LIB_KeyboardPressed_callee["LIB_KeyboardPressed"]
    GetIsKeyboardKeyJustDown -->|"call"| LIB_KeyboardPressed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RsKeyToOSWKey` | `—` | `0x32e2a0` | `0x5c7a2c` | No | Yes | RsKeyToOSWKey |
| `LIB_KeyboardPressed` | `—` | `0x319020` | `0x5c7a44` | No | Yes | LIB_KeyboardPressed |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8780e0` | — | — | INDIRECTION | No | Yes |
| `0x8ce430` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CControllerConfigManager::GetIsKeyboardKeyJustDown | CControllerConfigManager | WRITE | Yes | Yes |

## Class Context: `CControllerConfigManager`

```mermaid
classDiagram
    class CControllerConfigManager {
        bool m_bJoyJustInitialised
        int m_OldJoyState
        int m_NewJoyState
        GxtChar[182][40] m_arrControllerActionName
        bool[2][17] m_arrJoyButtonState
        ClearSettingsAssociatedWithAction()
        GetJoyButtonJustDown()
        AffectPadFromMouse()
        InitDefaultControlConfigJoyPad()
        UpdateJoyInConfigMenus_ButtonDown()
    }
    note "No inheritance relations found"
```

