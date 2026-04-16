# Function: `GetSurfaceIdFromName`

> **Qualified Name:** `SurfaceInfos_c::GetSurfaceIdFromName`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d310` |
| **Signature** | `uint32 GetSurfaceIdFromName(SurfaceInfos_c * this, char * surfaceName)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `SurfaceInfos_c` |
| **Class** | `SurfaceInfos_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d310` .. `0x32d31f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d310
 * Qualified namespace: SurfaceInfos_c
 * Class / struct (namespace): SurfaceInfos_c
 * Signature: uint32 GetSurfaceIdFromName(SurfaceInfos_c * this, char * surfaceName)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSurfaceIdFromName @ 0x6006f4 | SurfaceInfos_c
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: SurfaceInfos_c * | SurfaceInfos_c
 * TYPE: char * | char
 */

uint32 __thiscall SurfaceInfos_c::GetSurfaceIdFromName(SurfaceInfos_c *this,char *surfaceName)

{
  uint32 uVar1;
  
  uVar1 = GetSurfaceIdFromName(this,surfaceName);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d31c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6006f4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32d31c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32d31c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| surfaceName | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | SurfaceInfos_c * | 1 |
| surfaceName | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d310 | — |
| stmt_0 | StmtNode | call | 0x32d31c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6006f4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32d31c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32d31c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d31c | (register, 0x4000, 4) = (ram, 0x6006f4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0x6006f4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32d31c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32d31c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d310\n0x32d31c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d310 | 0x32d31c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d310\n0x32d31f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d310 | 0x32d31f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | SurfaceInfos_c * |
| parameter | surfaceName | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6006f4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSurfaceIdFromName["GetSurfaceIdFromName"]
    LoadDataFile_caller["LoadDataFile"]
    LoadDataFile_caller --> GetSurfaceIdFromName
    Init_caller["Init"]
    Init_caller --> GetSurfaceIdFromName
    GetSurfaceIdFromName_callee["GetSurfaceIdFromName"]
    GetSurfaceIdFromName -->|"call"| GetSurfaceIdFromName_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadDataFile` | `ProcObjectMan_c` | `0x64049c` |
| `Init` | `ProcSurfaceInfo_c` | `0x63f728` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSurfaceIdFromName` | `SurfaceInfos_c` | `0x6006f4` | `0x32d31c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63f78c` | ProcSurfaceInfo_c::Init | ProcSurfaceInfo_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6405c0` | ProcObjectMan_c::LoadDataFile | ProcObjectMan_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | SurfaceInfos_c::GetSurfaceIdFromName | SurfaceInfos_c | DATA | Yes | Yes |

## Class Context: `SurfaceInfos_c`

```mermaid
classDiagram
    class SurfaceInfos_c {
        float[36] m_adhesiveLimitTable
        SurfaceInfo_t[209] m_surfaceInfos
        IsSoftLanding()
        CreatesWheelGrass()
        GetAdhesionGroup()
        Init()
        GetRoughness()
    }
    note "No inheritance relations found"
```

