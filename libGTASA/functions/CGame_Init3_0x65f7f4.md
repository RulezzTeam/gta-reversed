# Function: `Init3`

> **Qualified Name:** `CGame::Init3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65f7f4` |
| **Signature** | `bool Init3(char * pDatFile)` |
| **Return Type** | `bool` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x65f7f4` .. `0x65f897` |

## Function Metadata

**Comment:**

Init_overlay.cpp:1366
DWARF DIE: c37157
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65f7f4
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: bool Init3(char * pDatFile)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadingScreen @ 0x3289c0 | (global)
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: Clear @ 0x329680 | CPad
 * CALLEE: Init @ 0x31c160 | InteriorManager_c
 * CALLEE: Init @ 0x31b9f0 | ProcObjectMan_c
 * CALLEE: Init @ 0x329650 | WaterCreatureManager_c
 * CALLEE: Init @ 0x326b90 | CRealTimeShadowManager
 * TYPE: char * | char
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Init_overlay.cpp:1366
   DWARF DIE: c37157
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGame::Init3(char *pDatFile)

{
  CPad *pCVar1;
  
  LoadingScreen("Loading the Game","Load scene",(char *)0x0);
  pCVar1 = CPad::GetPad(0);
  CPad::Clear(pCVar1,true,true);
  pCVar1 = CPad::GetPad(1);
  CPad::Clear(pCVar1,true,true);
  LoadingScreen("Loading the Game","Procedural Interiors",(char *)0x0);
  InteriorManager_c::Init(&g_interiorMan);
  ProcObjectMan_c::Init(&g_procObjMan);
  WaterCreatureManager_c::Init(&g_waterCreatureMan);
  CRealTimeShadowManager::Init(&g_realTimeShadowMan);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65f818` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x1000005a, 8), (unique, 0x1000006a, 8),...` | Direct function call |
| 1 | `0x65f818` | **COPY** | `(unique, 0x1000005a, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 2 | `0x65f818` | **COPY** | `(unique, 0x1000006a, 8)` | `(const, 0x859a82, 8)` | Direct copy/assignment of a value |
| 3 | `0x65f820` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 4 | `0x65f82c` | **CALL** | `` | `(ram, 0x329680, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 5 | `0x65f834` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x1, 4)` | Direct function call |
| 6 | `0x65f840` | **CALL** | `` | `(ram, 0x329680, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 7 | `0x65f854` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x10000062, 8), (unique, 0x10000072, 8),...` | Direct function call |
| 8 | `0x65f854` | **COPY** | `(unique, 0x10000062, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 9 | `0x65f854` | **COPY** | `(unique, 0x10000072, 8)` | `(const, 0x859a8d, 8)` | Direct copy/assignment of a value |
| 10 | `0x65f860` | **CALL** | `` | `(ram, 0x31c160, 8), (unique, 0x1000007a, 8)` | Direct function call |
| 11 | `0x65f860` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x65f86c` | **CALL** | `` | `(ram, 0x31b9f0, 8), (unique, 0x10000082, 8)` | Direct function call |
| 13 | `0x65f86c` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(const, 0x0, 8), (const, 0xd36618, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x65f878` | **CALL** | `` | `(ram, 0x329650, 8), (unique, 0x1000008a, 8)` | Direct function call |
| 15 | `0x65f878` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x65f884` | **CALL** | `` | `(ram, 0x326b90, 8), (unique, 0x10000092, 8)` | Direct function call |
| 17 | `0x65f884` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(const, 0x0, 8), (const, 0xdeb040, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x65f894` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x65f894` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDatFile | (register, 0x4000, 8) | ? | — | — | — | — |
| pCVar1 | (register, 0x4000, 8) | ? | — | 39 | 43 | 4 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 46 | 50 | 4 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDatFile | char * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 42 | Edges: 41

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65f7f4 | — |
| stmt_0 | StmtNode | call | 0x65f818 | 0 |
| expr_1 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x1000005a, 8), (unique, 0x1000006a, 8), (c... | — | — |
| stmt_2 | StmtNode | assignment | 0x65f818 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005a, 8) (const, 0x850261, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x65f818 | 2 |
| expr_5 | ExprNode | (unique, 0x1000006a, 8) (const, 0x859a82, 8) | — | — |
| stmt_6 | StmtNode | call | 0x65f820 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | call | 0x65f82c | 4 |
| expr_9 | ExprNode | None (ram, 0x329680, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x1, 1) | — | — |
| stmt_10 | StmtNode | call | 0x65f834 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x1, 4) | — | — |
| stmt_12 | StmtNode | call | 0x65f840 | 6 |
| expr_13 | ExprNode | None (ram, 0x329680, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | call | 0x65f854 | 7 |
| expr_15 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x10000062, 8), (unique, 0x10000072, 8), (c... | — | — |
| stmt_16 | StmtNode | assignment | 0x65f854 | 8 |
| expr_17 | ExprNode | (unique, 0x10000062, 8) (const, 0x850261, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x65f854 | 9 |
| expr_19 | ExprNode | (unique, 0x10000072, 8) (const, 0x859a8d, 8) | — | — |
| stmt_20 | StmtNode | call | 0x65f860 | 10 |
| expr_21 | ExprNode | None (ram, 0x31c160, 8), (unique, 0x1000007a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x65f860 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0xd2c588, 8) | — | — |
| stmt_24 | StmtNode | call | 0x65f86c | 12 |
| expr_25 | ExprNode | None (ram, 0x31b9f0, 8), (unique, 0x10000082, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x65f86c | 13 |
| expr_27 | ExprNode | (unique, 0x10000082, 8) (const, 0x0, 8), (const, 0xd36618, 8) | — | — |
| stmt_28 | StmtNode | call | 0x65f878 | 14 |
| expr_29 | ExprNode | None (ram, 0x329650, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x65f878 | 15 |
| expr_31 | ExprNode | (unique, 0x1000008a, 8) (const, 0x0, 8), (const, 0xdb4540, 8) | — | — |
| stmt_32 | StmtNode | call | 0x65f884 | 16 |
| expr_33 | ExprNode | None (ram, 0x326b90, 8), (unique, 0x10000092, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x65f884 | 17 |
| expr_35 | ExprNode | (unique, 0x10000092, 8) (const, 0x0, 8), (const, 0xdeb040, 8) | — | — |
| stmt_36 | StmtNode | return | 0x65f894 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x65f894 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65f818 | (ram, 0x3289c0, 8)((unique, 0x1000005a, 8), (unique, 0x1000006a, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x1000005a, 8), (unique, 0x1000006a, 8... | inferred |
| 1 | 0x65f818 | (unique, 0x1000005a, 8) = copy((const, 0x850261, 8)) | (unique, 0x1000005a, 8) | (const, 0x850261, 8) | inferred |
| 2 | 0x65f818 | (unique, 0x1000006a, 8) = copy((const, 0x859a82, 8)) | (unique, 0x1000006a, 8) | (const, 0x859a82, 8) | inferred |
| 3 | 0x65f820 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 4 | 0x65f82c | (ram, 0x329680, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x329680, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 5 | 0x65f834 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x1, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x1, 4) | inferred |
| 6 | 0x65f840 | (ram, 0x329680, 8)((register, 0x4000, 8), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x329680, 8), (register, 0x4000, 8), (const, 0x1, 1), (const,... | inferred |
| 7 | 0x65f854 | (ram, 0x3289c0, 8)((unique, 0x10000062, 8), (unique, 0x10000072, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x10000062, 8), (unique, 0x10000072, 8... | inferred |
| 8 | 0x65f854 | (unique, 0x10000062, 8) = copy((const, 0x850261, 8)) | (unique, 0x10000062, 8) | (const, 0x850261, 8) | inferred |
| 9 | 0x65f854 | (unique, 0x10000072, 8) = copy((const, 0x859a8d, 8)) | (unique, 0x10000072, 8) | (const, 0x859a8d, 8) | inferred |
| 10 | 0x65f860 | (ram, 0x31c160, 8)((unique, 0x1000007a, 8)) |  | (ram, 0x31c160, 8), (unique, 0x1000007a, 8) | inferred |
| 11 | 0x65f860 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 12 | 0x65f86c | (ram, 0x31b9f0, 8)((unique, 0x10000082, 8)) |  | (ram, 0x31b9f0, 8), (unique, 0x10000082, 8) | inferred |
| 13 | 0x65f86c | (unique, 0x10000082, 8) = ptrsub((const, 0x0, 8), (const, 0xd36618, 8)) | (unique, 0x10000082, 8) | (const, 0x0, 8), (const, 0xd36618, 8) | inferred |
| 14 | 0x65f878 | (ram, 0x329650, 8)((unique, 0x1000008a, 8)) |  | (ram, 0x329650, 8), (unique, 0x1000008a, 8) | inferred |
| 15 | 0x65f878 | (unique, 0x1000008a, 8) = ptrsub((const, 0x0, 8), (const, 0xdb4540, 8)) | (unique, 0x1000008a, 8) | (const, 0x0, 8), (const, 0xdb4540, 8) | inferred |
| 16 | 0x65f884 | (ram, 0x326b90, 8)((unique, 0x10000092, 8)) |  | (ram, 0x326b90, 8), (unique, 0x10000092, 8) | inferred |
| 17 | 0x65f884 | (unique, 0x10000092, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb040, 8)) | (unique, 0x10000092, 8) | (const, 0x0, 8), (const, 0xdeb040, 8) | inferred |
| 18 | 0x65f894 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x65f894 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65f7f4\n0x65f894"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65f7f4 | 0x65f894 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x65f7f4\n0x65f897"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65f7f4 | 0x65f897 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDatFile | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3289c0, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x329680, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x329680, 8) |
| call_arg | callee: (ram, 0x3289c0, 8) |
| call_arg | callee: (ram, 0x31c160, 8) |
| call_arg | callee: (ram, 0x31b9f0, 8) |
| call_arg | callee: (ram, 0x329650, 8) |
| call_arg | callee: (ram, 0x326b90, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Init3["Init3"]
    Init3_caller["Init3"]
    Init3_caller --> Init3
    LoadingScreen_callee["LoadingScreen"]
    Init3 -->|"call"| LoadingScreen_callee
    GetPad_callee["GetPad"]
    Init3 -->|"call"| GetPad_callee
    Clear_callee["Clear"]
    Init3 -->|"call"| Clear_callee
    GetPad_callee["GetPad"]
    Init3 -->|"call"| GetPad_callee
    Clear_callee["Clear"]
    Init3 -->|"call"| Clear_callee
    LoadingScreen_callee["LoadingScreen"]
    Init3 -->|"call"| LoadingScreen_callee
    Init_callee["Init"]
    Init3 -->|"call"| Init_callee
    Init_callee["Init"]
    Init3 -->|"call"| Init_callee
    Init_callee["Init"]
    Init3 -->|"call"| Init_callee
    Init_callee["Init"]
    Init3 -->|"call"| Init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init3` | `CGame` | `0x32c080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f818` | No | Yes | LoadingScreen |
| `GetPad` | `CPad` | `0x32fa20` | `0x65f820` | No | Yes | GetPad |
| `Clear` | `CPad` | `0x329680` | `0x65f82c` | No | Yes | Clear |
| `GetPad` | `CPad` | `0x32fa20` | `0x65f834` | No | Yes | GetPad |
| `Clear` | `CPad` | `0x329680` | `0x65f840` | No | Yes | Clear |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f854` | No | Yes | LoadingScreen |
| `Init` | `InteriorManager_c` | `0x31c160` | `0x65f860` | No | Yes | Init |
| `Init` | `ProcObjectMan_c` | `0x31b9f0` | `0x65f86c` | No | Yes | Init |
| `Init` | `WaterCreatureManager_c` | `0x329650` | `0x65f878` | No | Yes | Init |
| `Init` | `CRealTimeShadowManager` | `0x326b90` | `0x65f884` | No | Yes | Init |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9470f0` | — | — | DATA | No | Yes |
| `0x32c08c` | CGame::Init3 | CGame | COMPUTED_CALL | Yes | Yes |
| `0x87b6d8` | — | — | INDIRECTION | No | Yes |
| `0x8dcaa8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGame::Init3 | CGame | WRITE | Yes | Yes |

## Class Context: `CGame`

```mermaid
classDiagram
    class CGame {
        undefined ?
        Init1()
        Process()
        Initialise()
        FinalShutdown()
        CanSeeWaterFromCurrArea()
    }
    note "No inheritance relations found"
```

