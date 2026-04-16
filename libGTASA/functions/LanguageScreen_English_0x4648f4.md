# Function: `English`

> **Qualified Name:** `LanguageScreen::English`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4648f4` |
| **Signature** | `void English(SelectScreen * fromScreen, int32 data)` |
| **Return Type** | `void` |
| **Namespace** | `LanguageScreen` |
| **Class** | `LanguageScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x4648f4` .. `0x464923` |

## Function Metadata

**Comment:**

MobileMenu.cpp:3259
DWARF DIE: 2dc96c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4648f4
 * Qualified namespace: LanguageScreen
 * Class / struct (namespace): LanguageScreen
 * Signature: void English(SelectScreen * fromScreen, int32 data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ServiceAppCommand @ 0x331610 | (global)
 * CALLEE: Menu_ApplyLanguage @ 0x32f410 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: SelectScreen * | SelectScreen
 */

/* MobileMenu.cpp:3259
   DWARF DIE: 2dc96c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void LanguageScreen::English(SelectScreen *fromScreen,int32 data)

{
                    /* Begin: inline void Set(MobileSetting setting, int32 with)
                       Begin: inline void Set(Setting * this, int32 with) */
                    /* Begin: inline void SCSetCurrentLangauge(char * lang) */
  MobileSettings::settings[0x11].value = 0;
  OS_ServiceAppCommand("SetLocale","en");
  Menu_ApplyLanguage();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x464914` | **COPY** | `(ram, 0x9bedf0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x464918` | **CALL** | `` | `(ram, 0x331610, 8), (unique, 0x10000012, 8), (unique, 0x1000001a, 8)` | Direct function call |
| 2 | `0x464918` | **INDIRECT** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x464918` | **COPY** | `(unique, 0x10000012, 8)` | `(const, 0x83ad24, 8)` | Direct copy/assignment of a value |
| 4 | `0x464918` | **COPY** | `(unique, 0x1000001a, 8)` | `(const, 0x84592a, 8)` | Direct copy/assignment of a value |
| 5 | `0x464920` | **CALL** | `` | `(ram, 0x32f410, 8)` | Direct function call |
| 6 | `0x464920` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 7 | `0x464920` | **INDIRECT** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x464920` | **COPY** | `(ram, 0x9bedf0, 4)` | `(ram, 0x9bedf0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| data | (register, 0x4008, 4) | ? | — | — | — | — |
| fromScreen | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| data | typedef int32 sdword | 1 |
| fromScreen | SelectScreen * | 1 |

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4648f4 | — |
| stmt_0 | StmtNode | assignment | 0x464914 | 0 |
| expr_1 | ExprNode | (ram, 0x9bedf0, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | call | 0x464918 | 1 |
| expr_3 | ExprNode | None (ram, 0x331610, 8), (unique, 0x10000012, 8), (unique, 0x1000001a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x464918 | 2 |
| expr_5 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4), (const, 0x1e, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x464918 | 3 |
| expr_7 | ExprNode | (unique, 0x10000012, 8) (const, 0x83ad24, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x464918 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001a, 8) (const, 0x84592a, 8) | — | — |
| stmt_10 | StmtNode | call | 0x464920 | 5 |
| expr_11 | ExprNode | None (ram, 0x32f410, 8) | — | — |
| stmt_12 | StmtNode | return | 0x464920 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x464920 | 7 |
| expr_15 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4), (const, 0x26, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x464920 | 8 |
| expr_17 | ExprNode | (ram, 0x9bedf0, 4) (ram, 0x9bedf0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x464914 | (ram, 0x9bedf0, 4) = copy((const, 0x0, 4)) | (ram, 0x9bedf0, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x464918 | (ram, 0x331610, 8)((unique, 0x10000012, 8), (unique, 0x1000001a, 8)) |  | (ram, 0x331610, 8), (unique, 0x10000012, 8), (unique, 0x1000001a, 8) | inferred |
| 2 | 0x464918 | (ram, 0x9bedf0, 4) = indirect((ram, 0x9bedf0, 4), (const, 0x1e, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4), (const, 0x1e, 4) | inferred |
| 3 | 0x464918 | (unique, 0x10000012, 8) = copy((const, 0x83ad24, 8)) | (unique, 0x10000012, 8) | (const, 0x83ad24, 8) | inferred |
| 4 | 0x464918 | (unique, 0x1000001a, 8) = copy((const, 0x84592a, 8)) | (unique, 0x1000001a, 8) | (const, 0x84592a, 8) | inferred |
| 5 | 0x464920 | (ram, 0x32f410, 8)() |  | (ram, 0x32f410, 8) | inferred |
| 6 | 0x464920 | return  |  | (const, 0x0, 8) | inferred |
| 7 | 0x464920 | (ram, 0x9bedf0, 4) = indirect((ram, 0x9bedf0, 4), (const, 0x26, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4), (const, 0x26, 4) | inferred |
| 8 | 0x464920 | (ram, 0x9bedf0, 4) = copy((ram, 0x9bedf0, 4)) | (ram, 0x9bedf0, 4) | (ram, 0x9bedf0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4648f4\n0x464920"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4648f4 | 0x464920 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4648f4\n0x464923"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4648f4 | 0x464923 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | data | typedef int32 sdword |
| parameter | fromScreen | SelectScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x331610, 8) |
| call_arg | callee: (ram, 0x32f410, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    English["English"]
    OS_ServiceAppCommand_callee["OS_ServiceAppCommand"]
    English -->|"call"| OS_ServiceAppCommand_callee
    Menu_ApplyLanguage_callee["Menu_ApplyLanguage"]
    English -->|"call"| Menu_ApplyLanguage_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ServiceAppCommand` | `—` | `0x331610` | `0x464918` | No | Yes | OS_ServiceAppCommand |
| `Menu_ApplyLanguage` | `—` | `0x32f410` | `0x464920` | No | Yes | Menu_ApplyLanguage |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a2b8` | — | — | DATA | No | Yes |
| `0x86ed58` | — | — | INDIRECTION | No | Yes |
| `0x8a89c8` | — | — | DATA | No | Yes |
| `0x464774` | LanguageScreen::LanguageScreen | LanguageScreen | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | LanguageScreen::English | LanguageScreen | WRITE | Yes | Yes |

## Class Context: `LanguageScreen`

```mermaid
classDiagram
    class LanguageScreen {
        CharSelectScreen super_CharSelectScreen
        LanguageScreen()
        LanguageScreen()
        English()
        Japenese()
        French()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926258`
