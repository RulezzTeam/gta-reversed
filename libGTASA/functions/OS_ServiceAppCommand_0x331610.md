# Function: `OS_ServiceAppCommand`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331610` |
| **Signature** | `bool OS_ServiceAppCommand(char * cmd, char * args)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331610` .. `0x33161f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331610
 * Signature: bool OS_ServiceAppCommand(char * cmd, char * args)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_ServiceAppCommand @ 0x433150 | (global)
 * TYPE: bool | bool
 * TYPE: char * | char
 */

bool OS_ServiceAppCommand(char *cmd,char *args)

{
  bool bVar1;
  
  bVar1 = OS_ServiceAppCommand(cmd,args);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33161c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x433150, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x33161c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x33161c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| cmd | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| args | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cmd | char * | 1 |
| args | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331610 | — |
| stmt_0 | StmtNode | call | 0x33161c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x433150, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x33161c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x33161c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33161c | (register, 0x4000, 1) = (ram, 0x433150, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x433150, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x33161c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x33161c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331610\n0x33161c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331610 | 0x33161c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331610\n0x33161f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331610 | 0x33161f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cmd | char * |
| parameter | args | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x433150, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_ServiceAppCommand["OS_ServiceAppCommand"]
    Load_caller["Load"]
    Load_caller --> OS_ServiceAppCommand
    Russian_caller["Russian"]
    Russian_caller --> OS_ServiceAppCommand
    NeedsAmazonDownload_caller["NeedsAmazonDownload"]
    NeedsAmazonDownload_caller --> OS_ServiceAppCommand
    DownloadThread_caller["DownloadThread"]
    DownloadThread_caller --> OS_ServiceAppCommand
    German_caller["German"]
    German_caller --> OS_ServiceAppCommand
    SCSetCurrentLangauge_caller["SCSetCurrentLangauge"]
    SCSetCurrentLangauge_caller --> OS_ServiceAppCommand
    Initialise_caller["Initialise"]
    Initialise_caller --> OS_ServiceAppCommand
    Italian_caller["Italian"]
    Italian_caller --> OS_ServiceAppCommand
    OS_ApplicationInitialize_caller["OS_ApplicationInitialize"]
    OS_ApplicationInitialize_caller --> OS_ServiceAppCommand
    OS_ApplicationPreinit_caller["OS_ApplicationPreinit"]
    OS_ApplicationPreinit_caller --> OS_ServiceAppCommand
    StartDownload_caller["StartDownload"]
    StartDownload_caller --> OS_ServiceAppCommand
    Japenese_caller["Japenese"]
    Japenese_caller --> OS_ServiceAppCommand
    InitForNag_caller["InitForNag"]
    InitForNag_caller --> OS_ServiceAppCommand
    French_caller["French"]
    French_caller --> OS_ServiceAppCommand
    Spanish_caller["Spanish"]
    Spanish_caller --> OS_ServiceAppCommand
    SetupDataDownload_caller["SetupDataDownload"]
    SetupDataDownload_caller --> OS_ServiceAppCommand
    DownloadScreen_caller["DownloadScreen"]
    DownloadScreen_caller --> OS_ServiceAppCommand
    English_caller["English"]
    English_caller --> OS_ServiceAppCommand
    AddAmazonFiles_caller["AddAmazonFiles"]
    AddAmazonFiles_caller --> OS_ServiceAppCommand
    SaveGameForPause_caller["SaveGameForPause"]
    SaveGameForPause_caller --> OS_ServiceAppCommand
    GetDownloadFilename_caller["GetDownloadFilename"]
    GetDownloadFilename_caller --> OS_ServiceAppCommand
    AllowNagScreen_caller["AllowNagScreen"]
    AllowNagScreen_caller --> OS_ServiceAppCommand
    OS_ServiceAppCommand_callee["OS_ServiceAppCommand"]
    OS_ServiceAppCommand -->|"call"| OS_ServiceAppCommand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `MobileMenu` | `0x45729c` |
| `Russian` | `LanguageScreen` | `0x464a28` |
| `NeedsAmazonDownload` | `—` | `0x45250c` |
| `DownloadThread` | `—` | `0x452c4c` |
| `German` | `LanguageScreen` | `0x4649c0` |
| `SCSetCurrentLangauge` | `—` | `0x4524f4` |
| `Initialise` | `CFileMgr` | `0x5d282c` |
| `Italian` | `LanguageScreen` | `0x46498c` |
| `OS_ApplicationInitialize` | `—` | `0x80ad90` |
| `OS_ApplicationPreinit` | `—` | `0x442008` |
| `StartDownload` | `—` | `0x452f80` |
| `Japenese` | `LanguageScreen` | `0x464924` |
| `InitForNag` | `MobileMenu` | `0x457af4` |
| `French` | `LanguageScreen` | `0x464958` |
| `Spanish` | `LanguageScreen` | `0x4649f4` |
| `SetupDataDownload` | `—` | `0x452698` |
| `DownloadScreen` | `DownloadScreen` | `0x457c94` |
| `English` | `LanguageScreen` | `0x4648f4` |
| `AddAmazonFiles` | `—` | `0x452a18` |
| `SaveGameForPause` | `—` | `0x80a61c` |
| `GetDownloadFilename` | `—` | `0x452890` |
| `AllowNagScreen` | `—` | `0x4527dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_ServiceAppCommand` | `—` | `0x433150` | `0x33161c` | No | No |  |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x457d6c` | DownloadScreen::DownloadScreen | DownloadScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464918` | LanguageScreen::English | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46494c` | LanguageScreen::Japenese | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464980` | LanguageScreen::French | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4649b4` | LanguageScreen::Italian | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4649e8` | LanguageScreen::German | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464a1c` | LanguageScreen::Spanish | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x464a50` | LanguageScreen::Russian | LanguageScreen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2888` | CFileMgr::Initialise | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x442020` | OS_ApplicationPreinit | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452548` | NeedsAmazonDownload | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4525d0` | NeedsAmazonDownload | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452744` | SetupDataDownload | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4527f4` | AllowNagScreen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452968` | GetDownloadFilename | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452ae0` | AddAmazonFiles | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452d78` | DownloadThread | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452fd8` | StartDownload | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4572c0` | MobileMenu::Load | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x457b1c` | MobileMenu::InitForNag | MobileMenu | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a64c` | SaveGameForPause | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80adbc` | OS_ApplicationInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452508` | SCSetCurrentLangauge | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | OS_ServiceAppCommand | — | DATA | Yes | Yes |
