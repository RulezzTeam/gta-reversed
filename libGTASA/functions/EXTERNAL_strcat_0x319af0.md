# Function: `strcat`

> **Qualified Name:** `<EXTERNAL>::strcat`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319af0` |
| **Signature** | `char * strcat(char * __dest, char * __src)` |
| **Return Type** | `char *` |
| **Namespace** | `<EXTERNAL>` |
| **Class** | `<EXTERNAL>` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319af0` .. `0x319aff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319af0
 * Qualified namespace: <EXTERNAL>
 * Class / struct (namespace): <EXTERNAL>
 * Signature: char * strcat(char * __dest, char * __src)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: strcat @ 0xe3e040 | <EXTERNAL>
 * TYPE: char * | char
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * strcat(char *__dest,char *__src)

{
  char *pcVar1;
  
  pcVar1 = strcat(__dest,__src);
  return pcVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319afc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0xe3e040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x319afc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pcVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| __dest | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| __src | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| __dest | char * | 1 |
| __src | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pcVar1 | char * | (register, 0x4000, 8) |
| __dest | char * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319af0 | — |
| stmt_0 | StmtNode | call | 0x319afc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0xe3e040, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x319afc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319afc | (register, 0x4000, 8) = (ram, 0xe3e040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0xe3e040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x319afc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319af0\n0x319afc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319af0 | 0x319afc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319af0\n0x319aff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319af0 | 0x319aff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | __dest | char * |
| parameter | __src | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3e040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    strcat["strcat"]
    Find_caller["Find"]
    Find_caller --> strcat
    GetDataStream_caller["GetDataStream"]
    GetDataStream_caller --> strcat
    Initialise_caller["Initialise"]
    Initialise_caller --> strcat
    ObrInt2_caller["ObrInt2"]
    ObrInt2_caller --> strcat
    ChangeDir_caller["ChangeDir"]
    ChangeDir_caller --> strcat
    OS_FileOpen_caller["OS_FileOpen"]
    OS_FileOpen_caller --> strcat
    OS_FileGetDate_caller["OS_FileGetDate"]
    OS_FileGetDate_caller --> strcat
    ObrInt3_caller["ObrInt3"]
    ObrInt3_caller --> strcat
    ObrInt4_caller["ObrInt4"]
    ObrInt4_caller --> strcat
    BuildPixelSource_caller["BuildPixelSource"]
    BuildPixelSource_caller --> strcat
    LoadFile_caller["LoadFile"]
    LoadFile_caller --> strcat
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> strcat
    ObrInt6_caller["ObrInt6"]
    ObrInt6_caller --> strcat
    BuildVertexSource_caller["BuildVertexSource"]
    BuildVertexSource_caller --> strcat
    gzerror_caller["gzerror"]
    gzerror_caller --> strcat
    OpenFile_caller["OpenFile"]
    OpenFile_caller --> strcat
    ObrInt5_caller["ObrInt5"]
    ObrInt5_caller --> strcat
    OSWOpenFile_caller["OSWOpenFile"]
    OSWOpenFile_caller --> strcat
    SetDir_caller["SetDir"]
    SetDir_caller --> strcat
    strcat_callee["strcat"]
    strcat -->|"call"| strcat_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Find` | `APKFile` | `0x4371e8` |
| `GetDataStream` | `CAEMP3TrackLoader` | `0x43990c` |
| `Initialise` | `CAEMP3BankLoader` | `0x437bd0` |
| `ObrInt2` | `—` | `0x5d96b4` |
| `ChangeDir` | `CFileMgr` | `0x5d28b0` |
| `OS_FileOpen` | `—` | `0x41b7cc` |
| `OS_FileGetDate` | `—` | `0x41ca7c` |
| `ObrInt3` | `—` | `0x5d9894` |
| `ObrInt4` | `—` | `0x5d9b4c` |
| `BuildPixelSource` | `—` | `0x363618` |
| `LoadFile` | `CFileMgr` | `0x5d2a80` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `ObrInt6` | `—` | `0x5da348` |
| `BuildVertexSource` | `—` | `0x363dbc` |
| `gzerror` | `—` | `0x3b1ad4` |
| `OpenFile` | `CFileMgr` | `0x5d2b74` |
| `ObrInt5` | `—` | `0x5d9ee0` |
| `OSWOpenFile` | `—` | `0x5d29d0` |
| `SetDir` | `CFileMgr` | `0x5d293c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `strcat` | `<EXTERNAL>` | `0xe3e040` | `0x319afc` | No | Yes | strcat |

## Reference Graph

**Incoming:** 151 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x36366c` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363698` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3636b8` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3636f0` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363710` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36374c` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363790` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3637bc` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3637dc` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36380c` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363840` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363868` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363894` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3638b4` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3638d4` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3638fc` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36391c` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36393c` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3639ac` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3639d0` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3639fc` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363a34` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363a54` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363a84` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363aac` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363ad8` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363af8` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363b18` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363b38` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363b58` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363b94` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363bc4` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363bec` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363c10` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363c38` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363cc4` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363cf8` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363d18` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363d3c` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363d64` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363d88` | BuildPixelSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437228` | APKFile::Find | APKFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363e10` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363e30` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363e50` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363e70` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363e90` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363ebc` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363edc` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363efc` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363f1c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363f48` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363f68` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363fa4` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363fd0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x363ff0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36401c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36403c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364064` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364084` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3640bc` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3640e0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364110` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364130` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364160` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364188` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3641b0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3641f4` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364218` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36424c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364280` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3642a0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3642d0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36430c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364330` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36435c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36437c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36439c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3643bc` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3643dc` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3643fc` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36441c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36443c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36445c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36447c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36449c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3644bc` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3644e8` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364508` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364528` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36455c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36457c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3645a8` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3645c8` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3645e8` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364608` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364634` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364660` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364694` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3646b4` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3646d4` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3646f4` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364760` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364798` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364808` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364834` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364854` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364888` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3648b0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364900` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364954` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x36498c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364a20` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364a44` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364abc` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364adc` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364b10` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364b30` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364b5c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364b7c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364b9c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364bc0` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364c14` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x364c3c` | BuildVertexSource | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b1b98` | gzerror | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b924` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cb0c` | OS_FileGetDate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41cb40` | OS_FileGetDate | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x437c5c` | CAEMP3BankLoader::Initialise | CAEMP3BankLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4399ac` | CAEMP3TrackLoader::GetDataStream | CAEMP3TrackLoader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2904` | CFileMgr::ChangeDir | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2984` | CFileMgr::SetDir | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2a3c` | OSWOpenFile | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2af0` | CFileMgr::LoadFile | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d2bfc` | CFileMgr::OpenFile | CFileMgr | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d987c` | ObrInt2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9a5c` | ObrInt3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9b34` | ObrInt3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9d1c` | ObrInt4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9dec` | ObrInt4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d9ec4` | ObrInt4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da0b4` | ObrInt5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da184` | ObrInt5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da254` | ObrInt5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da32c` | ObrInt5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da524` | ObrInt6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da5f4` | ObrInt6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da6c4` | ObrInt6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da794` | ObrInt6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5da86c` | ObrInt6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5098a8` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | <EXTERNAL>::strcat | <EXTERNAL> | DATA | Yes | Yes |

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

