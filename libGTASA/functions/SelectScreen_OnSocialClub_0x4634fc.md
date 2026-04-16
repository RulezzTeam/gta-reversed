# Function: `OnSocialClub`

> **Qualified Name:** `SelectScreen::OnSocialClub`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4634fc` |
| **Signature** | `void OnSocialClub(SelectScreen * screen, int32 data)` |
| **Return Type** | `void` |
| **Namespace** | `SelectScreen` |
| **Class** | `SelectScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 16 |
| **Body Range** | `0x4634fc` .. `0x46353b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1715
DWARF DIE: 2db3aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4634fc
 * Qualified namespace: SelectScreen
 * Class / struct (namespace): SelectScreen
 * Signature: void OnSocialClub(SelectScreen * screen, int32 data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddMenuStat @ 0x329c10 | (global)
 * CALLEE: SetAndroidPaused @ 0x32a2f0 | (global)
 * CALLEE: IsSCCloudAvailable @ 0x32f040 | (global)
 * CALLEE: EnterSocialCLub @ 0x31c8d0 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: SelectScreen * | SelectScreen
 */

/* MobileMenu.cpp:1715
   DWARF DIE: 2db3aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void SelectScreen::OnSocialClub(SelectScreen *screen,int32 data)

{
  AddMenuStat(eSocialClub,1);
  SetAndroidPaused(1);
  SigningOutfromApp = 1;
  IsSCCloudAvailable();
  EnterSocialCLub();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x463514` | **CALL** | `` | `(ram, 0x329c10, 8), (const, 0x16, 4), (const, 0x1, 4)` | Direct function call |
| 1 | `0x463514` | **INDIRECT** | `(ram, 0xe3e838, 1)` | `(ram, 0xe3e838, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x46351c` | **CALL** | `` | `(ram, 0x32a2f0, 8), (const, 0x1, 4)` | Direct function call |
| 3 | `0x46351c` | **INDIRECT** | `(ram, 0xe3e838, 1)` | `(ram, 0xe3e838, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x463528` | **COPY** | `(ram, 0xe3e838, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 5 | `0x46352c` | **CALL** | `` | `(ram, 0x32f040, 8)` | Direct function call |
| 6 | `0x46352c` | **INDIRECT** | `(ram, 0xe3e838, 1)` | `(ram, 0xe3e838, 1), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x463538` | **CALL** | `` | `(ram, 0x31c8d0, 8)` | Direct function call |
| 8 | `0x463538` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 9 | `0x463538` | **INDIRECT** | `(ram, 0xe3e838, 1)` | `(ram, 0xe3e838, 1), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x463538` | **COPY** | `(ram, 0xe3e838, 1)` | `(ram, 0xe3e838, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4008, 4) | ? | — | — | — | — |
| screen | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | typedef int32 sdword | 1 |
| screen | SelectScreen * | 1 |

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4634fc | — |
| stmt_0 | StmtNode | call | 0x463514 | 0 |
| expr_1 | ExprNode | None (ram, 0x329c10, 8), (const, 0x16, 4), (const, 0x1, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x463514 | 1 |
| expr_3 | ExprNode | (ram, 0xe3e838, 1) (ram, 0xe3e838, 1), (const, 0x14, 4) | — | — |
| stmt_4 | StmtNode | call | 0x46351c | 2 |
| expr_5 | ExprNode | None (ram, 0x32a2f0, 8), (const, 0x1, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x46351c | 3 |
| expr_7 | ExprNode | (ram, 0xe3e838, 1) (ram, 0xe3e838, 1), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x463528 | 4 |
| expr_9 | ExprNode | (ram, 0xe3e838, 1) (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | call | 0x46352c | 5 |
| expr_11 | ExprNode | None (ram, 0x32f040, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x46352c | 6 |
| expr_13 | ExprNode | (ram, 0xe3e838, 1) (ram, 0xe3e838, 1), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | call | 0x463538 | 7 |
| expr_15 | ExprNode | None (ram, 0x31c8d0, 8) | — | — |
| stmt_16 | StmtNode | return | 0x463538 | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x463538 | 9 |
| expr_19 | ExprNode | (ram, 0xe3e838, 1) (ram, 0xe3e838, 1), (const, 0x29, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x463538 | 10 |
| expr_21 | ExprNode | (ram, 0xe3e838, 1) (ram, 0xe3e838, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x463514 | (ram, 0x329c10, 8)((const, 0x16, 4), (const, 0x1, 4)) |  | (ram, 0x329c10, 8), (const, 0x16, 4), (const, 0x1, 4) | inferred |
| 1 | 0x463514 | (ram, 0xe3e838, 1) = indirect((ram, 0xe3e838, 1), (const, 0x14, 4)) | (ram, 0xe3e838, 1) | (ram, 0xe3e838, 1), (const, 0x14, 4) | inferred |
| 2 | 0x46351c | (ram, 0x32a2f0, 8)((const, 0x1, 4)) |  | (ram, 0x32a2f0, 8), (const, 0x1, 4) | inferred |
| 3 | 0x46351c | (ram, 0xe3e838, 1) = indirect((ram, 0xe3e838, 1), (const, 0x17, 4)) | (ram, 0xe3e838, 1) | (ram, 0xe3e838, 1), (const, 0x17, 4) | inferred |
| 4 | 0x463528 | (ram, 0xe3e838, 1) = copy((const, 0x1, 1)) | (ram, 0xe3e838, 1) | (const, 0x1, 1) | inferred |
| 5 | 0x46352c | (ram, 0x32f040, 8)() |  | (ram, 0x32f040, 8) | inferred |
| 6 | 0x46352c | (ram, 0xe3e838, 1) = indirect((ram, 0xe3e838, 1), (const, 0x1f, 4)) | (ram, 0xe3e838, 1) | (ram, 0xe3e838, 1), (const, 0x1f, 4) | inferred |
| 7 | 0x463538 | (ram, 0x31c8d0, 8)() |  | (ram, 0x31c8d0, 8) | inferred |
| 8 | 0x463538 | return  |  | (const, 0x0, 8) | inferred |
| 9 | 0x463538 | (ram, 0xe3e838, 1) = indirect((ram, 0xe3e838, 1), (const, 0x29, 4)) | (ram, 0xe3e838, 1) | (ram, 0xe3e838, 1), (const, 0x29, 4) | inferred |
| 10 | 0x463538 | (ram, 0xe3e838, 1) = copy((ram, 0xe3e838, 1)) | (ram, 0xe3e838, 1) | (ram, 0xe3e838, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4634fc\n0x463538"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4634fc | 0x463538 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4634fc\n0x46353b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4634fc | 0x46353b | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | typedef int32 sdword |
| parameter | screen | SelectScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329c10, 8) |
| call_arg | callee: (ram, 0x32a2f0, 8) |
| call_arg | callee: (ram, 0x32f040, 8) |
| call_arg | callee: (ram, 0x31c8d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnSocialClub["OnSocialClub"]
    AddMenuStat_callee["AddMenuStat"]
    OnSocialClub -->|"call"| AddMenuStat_callee
    SetAndroidPaused_callee["SetAndroidPaused"]
    OnSocialClub -->|"call"| SetAndroidPaused_callee
    IsSCCloudAvailable_callee["IsSCCloudAvailable"]
    OnSocialClub -->|"call"| IsSCCloudAvailable_callee
    EnterSocialCLub_callee["EnterSocialCLub"]
    OnSocialClub -->|"call"| EnterSocialCLub_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddMenuStat` | `—` | `0x329c10` | `0x463514` | No | Yes | AddMenuStat |
| `SetAndroidPaused` | `—` | `0x32a2f0` | `0x46351c` | No | Yes | SetAndroidPaused |
| `IsSCCloudAvailable` | `—` | `0x32f040` | `0x46352c` | No | Yes | IsSCCloudAvailable |
| `EnterSocialCLub` | `<EXTERNAL>` | `0x31c8d0` | `0x463538` | No | Yes | EnterSocialCLub |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94f848` | — | — | DATA | No | Yes |
| `0x86ecd8` | — | — | INDIRECTION | No | Yes |
| `0x8a87a0` | — | — | DATA | No | Yes |
| `0x463498` | GameScreen::GameScreen | GameScreen | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | SelectScreen::OnSocialClub | SelectScreen | WRITE | Yes | Yes |

## Class Context: `SelectScreen`

```mermaid
classDiagram
    class SelectScreen {
        MenuScreen super_MenuScreen
        char * titleTag
        OSArray<SelectScreen::MenuSelection_*> items
        OSArray<float> selected
        int selectedItem
        Render()
        Update()
        ~SelectScreen()
        AddItem()
        OnRestoreDefaults()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925d60`
