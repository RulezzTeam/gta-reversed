# Function: `gettimeofday`

> **Qualified Name:** `<EXTERNAL>::gettimeofday`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3316c0` |
| **Signature** | `int gettimeofday(timeval * __tv, __timezone_ptr_t __tz)` |
| **Return Type** | `int` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3316c0` .. `0x3316cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3316c0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: int gettimeofday(timeval * __tv, __timezone_ptr_t __tz)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: gettimeofday @ 0xe3e880 | <EXTERNAL>
 * TYPE: timeval * | timeval
 * TYPE: typedef __timezone_ptr_t timezone * | typedef __timezone_ptr_t timezone
 * TYPE: int | int
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gettimeofday(timeval *__tv,__timezone_ptr_t __tz)

{
  int iVar1;
  
  iVar1 = gettimeofday(__tv,__tz);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3316cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0xe3e880, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x3316cc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x3316cc` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __tv | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __tz | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __tv | timeval * | 1 |
| __tz | typedef __timezone_ptr_t timezone * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3316c0 | — |
| stmt_0 | StmtNode | call | 0x3316cc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0xe3e880, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x3316cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3316cc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3316cc | (register, 0x4000, 4) = (ram, 0xe3e880, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (ram, 0xe3e880, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x3316cc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x3316cc | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3316c0\n0x3316cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3316c0 | 0x3316cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3316c0\n0x3316cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3316c0 | 0x3316cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __tv | timeval * |
| parameter | __tz | typedef __timezone_ptr_t timezone * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e880, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    gettimeofday["gettimeofday"]
    SaveUsage_caller["SaveUsage"]
    SaveUsage_caller --> gettimeofday
    LIB_InputEvent_caller["LIB_InputEvent"]
    LIB_InputEvent_caller --> gettimeofday
    LoadUsage_caller["LoadUsage"]
    LoadUsage_caller --> gettimeofday
    Initialize_caller["Initialize"]
    Initialize_caller --> gettimeofday
    LoadTelemetry_caller["LoadTelemetry"]
    LoadTelemetry_caller --> gettimeofday
    OS_TimeMS_caller["OS_TimeMS"]
    OS_TimeMS_caller --> gettimeofday
    SaveTelemetry_caller["SaveTelemetry"]
    SaveTelemetry_caller --> gettimeofday
    updateUsage_caller["updateUsage"]
    updateUsage_caller --> gettimeofday
    AND_TimeInitialize_caller["AND_TimeInitialize"]
    AND_TimeInitialize_caller --> gettimeofday
    AND_TouchEvent_caller["AND_TouchEvent"]
    AND_TouchEvent_caller --> gettimeofday
    UpdateCloudSaves_caller["UpdateCloudSaves"]
    UpdateCloudSaves_caller --> gettimeofday
    SendTelemetry_caller["SendTelemetry"]
    SendTelemetry_caller --> gettimeofday
    InitProfileData_caller["InitProfileData"]
    InitProfileData_caller --> gettimeofday
    NVEventAppMain_caller["NVEventAppMain"]
    NVEventAppMain_caller --> gettimeofday
    OS_TimeAccurate_caller["OS_TimeAccurate"]
    OS_TimeAccurate_caller --> gettimeofday
    gettimeofday_callee["gettimeofday"]
    gettimeofday -->|"call"| gettimeofday_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SaveUsage` | `—` | `0x46bd20` |
| `LIB_InputEvent` | `—` | `0x41cf84` |
| `LoadUsage` | `—` | `0x46bdd0` |
| `Initialize` | `ZIPFile` | `0x42624c` |
| `LoadTelemetry` | `—` | `0x46bff0` |
| `OS_TimeMS` | `—` | `0x421f68` |
| `SaveTelemetry` | `—` | `0x46be9c` |
| `updateUsage` | `—` | `0x46b6e4` |
| `AND_TimeInitialize` | `—` | `0x41f53c` |
| `AND_TouchEvent` | `—` | `0x41ec0c` |
| `UpdateCloudSaves` | `—` | `0x441d34` |
| `SendTelemetry` | `Telemetry` | `0x46b950` |
| `InitProfileData` | `—` | `0x46b1e4` |
| `NVEventAppMain` | `—` | `0x41ef78` |
| `OS_TimeAccurate` | `—` | `0x41fa84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `gettimeofday` | `<EXTERNAL>` | `0xe3e880` | `0x3316cc` | No | Yes | gettimeofday |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46b20c` | InitProfileData | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ec74` | AND_TouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41eda4` | AND_TouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41ee88` | AND_TouchEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41efd0` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f328` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f3a8` | NVEventAppMain | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41f550` | AND_TimeInitialize | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fa98` | OS_TimeAccurate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x421f7c` | OS_TimeMS | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426530` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441d50` | UpdateCloudSaves | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x441dec` | UpdateCloudSaves | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b704` | updateUsage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b96c` | Telemetry::SendTelemetry | Telemetry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46b978` | Telemetry::SendTelemetry | Telemetry | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bd4c` | SaveUsage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46be04` | LoadUsage | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46bf58` | SaveTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46c0e4` | LoadTelemetry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cfe4` | LIB_InputEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41d020` | LIB_InputEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41d168` | LIB_InputEvent | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41d1a8` | LIB_InputEvent | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | <EXTERNAL>::gettimeofday | <EXTERNAL> | DATA | Yes | Yes |

## Class Context: `<EXTERNAL>`

```mermaid
classDiagram
    class _EXTERNAL_ {
        SetJNEEnvFunc()
        exp2()
        time()
        cloudStartDownload()
        modf()
    }
    note "No inheritance relations found"
```

